.PHONY: all check integration-tests coverage clean

all: main

main: src/main.o src/simulation.o src/tax_loss_harvesting.o src/reporting.o include/config.h include/simulation.h include/tax_loss_harvesting.h include/reporting.h
	gcc -o $@ $^ -lm

check: src/main.o src/simulation.o src/tax_loss_harvesting.o src/reporting.o include/config.h include/simulation.h include/tax_loss_harvesting.h include/reporting.h
	g++ -o test_runner tests/test_runner
	./test_runner

integration-tests: src/main.o src/simulation.o src/tax_loss_harvesting.o src/reporting.o include/config.h include/simulation.h include/tax_loss_harvesting.h include/reporting.h
	g++ -o test_integration_runner tests/test_integration_runner
	./test_integration_runner

coverage: src/main.o src/simulation.o src/tax_loss_harvesting.o src/reporting.o include/config.h include/simulation.h include/tax_loss_harvesting.h include/reporting.h
	g++ -fprofile-arcs -ftest-coverage -o cov_test_runner tests/test_coverage_runner
	./cov_test_runner
	gcov -r src/

clean:
	make clean-obj
	make clean-test


all: 
	$(MAKE) -C src \
	$(MAKE) -C tests

test: \
	$(MAKE) -C tests

clean: \
	$(MAKE) -C src clean \
	$(MAKE) -C tests clean
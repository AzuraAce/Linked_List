LIBDIR=lib
BUILDDIR=build

linked_list.a: linked_list.o $(BUILDDIR) $(LIBDIR)
	ar rcs lib/linked_list.a build/linked_list.o

linked_list.o: $(BUILDDIR)
	cc -c -o build/linked_list.o src/linked_list.c

$(BUILDDIR):
	mkdir -p $(BUILDDIR)

$(LIBDIR):
	mkdir -p $(LIBDIR)

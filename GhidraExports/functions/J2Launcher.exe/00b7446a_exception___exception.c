// exception::~exception at 00b7446a

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_DAT_0040d738;
  if (*(int *)(this + 8) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}


// exception::~exception at 00987981

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_00c6c700;
  if (*(int *)(this + 8) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}


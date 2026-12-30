// FUN_00406176 at 00406176

void * __thiscall FUN_00406176(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}


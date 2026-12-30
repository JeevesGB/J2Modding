// FUN_00608c70 at 00608c70

bool __thiscall FUN_00608c70(void *this,undefined4 param_1)

{
  void *in_EAX;
  
  switch(param_1) {
  case 1:
    return this != in_EAX;
  case 2:
    return (int)this < (int)in_EAX;
  case 3:
    return (int)this <= (int)in_EAX;
  case 4:
    return (int)in_EAX < (int)this;
  case 5:
    return (int)in_EAX <= (int)this;
  case 6:
    return this == in_EAX;
  default:
    return false;
  }
}


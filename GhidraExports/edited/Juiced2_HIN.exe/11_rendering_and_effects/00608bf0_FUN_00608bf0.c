// FUN_00608bf0 at 00608bf0

void __thiscall FUN_00608bf0(void *this,undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 8) == 0) && (*(int *)(in_EAX + 0xc) == 3)) {
    iVar1 = (**(code **)(*(int *)this + 0x7c))(this,param_1,&param_1);
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}


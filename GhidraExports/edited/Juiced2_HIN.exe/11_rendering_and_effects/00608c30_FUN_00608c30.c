// FUN_00608c30 at 00608c30

undefined4 __thiscall FUN_00608c30(void *this,undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 0xc) == 4) && ((*(byte *)(in_EAX + 0x24) & 4) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0xcc))(this,param_1,&param_1);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  return 0;
}


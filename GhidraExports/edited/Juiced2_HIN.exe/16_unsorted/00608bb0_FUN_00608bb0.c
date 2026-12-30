// FUN_00608bb0 at 00608bb0

undefined4 __thiscall FUN_00608bb0(void *this,undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  
  if (((*(int *)(in_EAX + 8) == 0) && (*(int *)(in_EAX + 0xc) == 2)) &&
     ((*(byte *)(in_EAX + 0x24) & 4) != 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x6c))(this,param_1,&param_1);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  return 0;
}


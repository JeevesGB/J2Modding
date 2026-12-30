// FUN_004be299 at 004be299

void __thiscall FUN_004be299(void *this,undefined4 *param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)(in_EAX[4] * 0x70 + *in_EAX);
  piVar3[0xb] = (int)this;
  iVar1 = piVar3[4];
  iVar2 = 0;
  if (0 < (piVar3[1] - *piVar3) / 0x410) {
    local_8 = 0;
    do {
      iVar2 = iVar2 + 1;
      FUN_004bd736((int *)(*piVar3 + local_8));
      local_8 = local_8 + 0x410;
    } while (iVar2 < (piVar3[1] - *piVar3) / 0x410);
  }
  FUN_004f5582();
  FUN_004f4bd8();
  FUN_004f4c24(0);
  *(int *)(DAT_007992a8 + 0x48) = (int)this * 0x108 + iVar1;
  FUN_004f495f();
  FUN_00520461(param_1);
  return;
}


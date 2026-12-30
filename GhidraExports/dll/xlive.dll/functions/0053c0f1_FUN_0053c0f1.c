// FUN_0053c0f1 at 0053c0f1

undefined4 FUN_0053c0f1(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  while (((((&DAT_00a6f070)[uVar1] & 2) == 0 || (param_1 != *(int *)((int)&DAT_00a6f0ac + uVar1)))
         || (param_2 != *(int *)((int)&DAT_00a6f0b0 + uVar1)))) {
    uVar1 = uVar1 + 0x1a0;
    iVar2 = iVar2 + 1;
    if (0x19f < uVar1) {
      return 0;
    }
  }
  return *(undefined4 *)(&DAT_00a6f080 + iVar2 * 0x1a0);
}


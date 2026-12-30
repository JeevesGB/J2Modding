// FUN_0051d586 at 0051d586

void __thiscall FUN_0051d586(void *this,int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_114 [67];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar3 = (int *)(param_2 * 0x10 + 4 + (int)this);
  piVar4 = local_114;
  local_114[0] = (piVar3[1] - *piVar3) / 0x10c;
  for (iVar2 = 0x42; piVar4 = piVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_1;
    param_1 = param_1 + 1;
  }
  iVar2 = piVar3[2];
  if (piVar3[1] == iVar2 * 0x10c + *piVar3) {
    uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    FUN_0052497d(piVar3,uVar1);
  }
  piVar4 = (int *)piVar3[1];
  piVar3[1] = (int)(piVar4 + 0x43);
  if (piVar4 != (int *)0x0) {
    piVar3 = local_114;
    for (iVar2 = 0x43; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}


// FUN_00499341 at 00499341

void FUN_00499341(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (DAT_007a7174 == (int *)(DAT_007a7170 + DAT_007a7178 * 4)) {
    uVar3 = ((uint)(DAT_007a7178 * 3) >> 1) + 1;
    if (DAT_007a7178 == 0) {
      uVar3 = 1;
    }
    FUN_00499db9(uVar3);
  }
  piVar2 = DAT_007a7174;
  DAT_007a7174 = DAT_007a7174 + 1;
  if ((piVar2 != (int *)0x0) && (iVar1 = *param_1, *piVar2 = iVar1, iVar1 != 0)) {
    FUN_0056f0c0();
  }
  return;
}


// FUN_009cf952 at 009cf952

undefined4
FUN_009cf952(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  
  local_8 = -1;
  FUN_004e3476(&local_8);
  iVar4 = 0;
  uVar1 = 0;
  do {
    if (((*(int *)((int)&DAT_00a6c654 + uVar1) == 0x16) &&
        ((local_8 != 1 || (*(int *)((int)&DAT_00a6c658 + uVar1) != 4)))) &&
       ((local_8 != 4 || (*(int *)((int)&DAT_00a6c658 + uVar1) != 1)))) {
      uVar2 = 0;
      if (*(uint *)((int)&DAT_00a6c660 + uVar1) != 0) {
        piVar3 = *(int **)((int)&PTR_DAT_00a6c65c + uVar1);
        do {
          if (*piVar3 == param_1) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = (&DAT_00a6c654)[iVar4 * 5];
            }
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = (&DAT_00a6c658)[iVar4 * 5];
            }
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = *(undefined4 *)((&PTR_DAT_00a6c65c)[iVar4 * 5] + uVar2 * 0xc + 4);
            }
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = *(undefined4 *)((&PTR_DAT_00a6c65c)[iVar4 * 5] + uVar2 * 0xc + 8);
            }
            return 0;
          }
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 3;
        } while (uVar2 < *(uint *)((int)&DAT_00a6c660 + uVar1));
      }
    }
    uVar1 = uVar1 + 0x14;
    iVar4 = iVar4 + 1;
  } while (uVar1 < 700);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xff;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0x13c;
  }
  return 0x80004005;
}


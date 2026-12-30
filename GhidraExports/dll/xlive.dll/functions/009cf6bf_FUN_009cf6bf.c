// FUN_009cf6bf at 009cf6bf

undefined4
FUN_009cf6bf(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 0;
  uVar1 = 0;
  do {
    if (((*(int *)((int)&DAT_00a6c654 + uVar1) != 0x16) &&
        (param_1 - param_1 % 100 == *(int *)(uVar1 + 0xa6c650))) &&
       (uVar2 = 0, *(int *)((int)&DAT_00a6c660 + uVar1) != 0)) {
      puVar4 = *(uint **)((int)&PTR_DAT_00a6c65c + uVar1);
      do {
        if (param_1 == *puVar4) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = (&DAT_00a6c654)[iVar3 * 5];
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = (&DAT_00a6c658)[iVar3 * 5];
          }
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)((&PTR_DAT_00a6c65c)[iVar3 * 5] + uVar2 * 0xc + 4);
          }
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *(undefined4 *)((&PTR_DAT_00a6c65c)[iVar3 * 5] + uVar2 * 0xc + 8);
          }
          return 0;
        }
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 3;
      } while (uVar2 < *(uint *)((int)&DAT_00a6c660 + uVar1));
    }
    uVar1 = uVar1 + 0x14;
    iVar3 = iVar3 + 1;
  } while (uVar1 < 700);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xff;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0x13c;
  }
  return 0x80004005;
}


// FUN_0052d9e0 at 0052d9e0

void FUN_0052d9e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined1 local_40 [16];
  undefined2 *local_30;
  undefined1 auStack_2c [12];
  undefined4 local_20;
  
  iVar2 = DAT_007a0ad8;
  piVar1 = DAT_007a0acc;
  uStack_64 = 0;
  auStack_2c = SUB1612((undefined1  [16])0x0,4);
  local_30 = &local_54;
  piStack_68 = (int *)&DAT_007a0ab8;
  puStack_6c = local_40;
  local_54 = 1;
  local_52 = 1;
  local_46 = 0x10;
  local_50 = 0x5622;
  local_48 = 2;
  local_4c = 0xac44;
  local_44 = 0;
  local_20 = 0;
  local_40._8_4_ = 0x40;
  local_40._0_8_ = 0x1400000024;
  local_40._12_4_ = 0;
  iVar3 = (**(code **)(*DAT_007a0acc + 0xc))();
  if (-1 < iVar3) {
    iVar3 = (**(code **)*DAT_007a0ab8)();
    if (-1 < iVar3) {
      iVar3 = (**(code **)*DAT_007a0abc)();
      if (-1 < iVar3) {
        iVar3 = (**(code **)*DAT_007a0ac0)();
        if (-1 < iVar3) {
          DAT_007a0ac8 = 1;
          (**(code **)(*DAT_007a0acc + 4))(DAT_007a0acc);
          if (DAT_0079a328 != (int *)0x0) {
            (**(code **)(*DAT_0079a328 + 4))(DAT_0079a328);
          }
          DAT_007a0ac8 = 1;
          uVar4 = FUN_0052df60(0x1d4870ad);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          uVar4 = FUN_0052df60(0xc4d79f1e);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          uVar4 = FUN_0052df60(0x8c00e96);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          uVar4 = FUN_0052df60(0x1d433b88);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          uVar4 = FUN_0052df60(0xefff08ea);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          uVar4 = FUN_0052df60(0x1b86b823);
          DAT_007a0ac8 = DAT_007a0ac8 & uVar4;
          iVar3 = (**(code **)*DAT_007a0acc)(DAT_007a0acc,&DAT_006e1f40,&puStack_6c);
          if (iVar3 == 0) {
            (**(code **)(*piStack_68 + 0x10))(piStack_68,iVar2 + 0xc);
            (**(code **)(*piVar1 + 8))();
          }
        }
      }
    }
  }
  if (DAT_007a0ac8 == 0) {
    FUN_0052dc60();
  }
  return;
}


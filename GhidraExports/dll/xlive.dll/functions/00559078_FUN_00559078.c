// FUN_00559078 at 00559078

int FUN_00559078(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00543057(0x20000000,0x50,&local_8);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(local_8 + 0x48) = 0;
    *(undefined4 *)(local_8 + 0x4c) = 0;
    DAT_00a71380 = local_8;
    DAT_00a71384 = local_8;
    *(undefined4 *)(local_8 + 0x14) = 0;
    *(undefined4 *)(local_8 + 0x34) = 0;
    *(undefined4 *)(local_8 + 0x38) = 0;
    iVar2 = FUN_00558f27(local_8 + 0x40,0,local_8 + 0x44,param_3,param_4);
    iVar1 = DAT_00a71384;
    if (iVar2 < 0) {
LAB_00559165:
      do {
        iVar2 = iVar1;
        if (*(int *)(local_8 + 0x40) != 0) {
          if (*(int *)(local_8 + 0x44) != 0) {
            FUN_009203df(*(undefined4 *)(local_8 + 0x44));
            *(undefined4 *)(local_8 + 0x44) = 0;
          }
          if (*(int *)(local_8 + 0x40) != 0) {
            (**(code **)(**(int **)(local_8 + 0x40) + 4))(*(int **)(local_8 + 0x40));
            *(undefined4 *)(local_8 + 0x40) = 0;
          }
        }
        FUN_005430c2(local_8);
        iVar1 = *(int *)(iVar2 + 0x4c);
        local_8 = iVar2;
      } while( true );
    }
    uVar3 = 1;
    iVar1 = DAT_00a71380;
    if (1 < param_1) {
      do {
        iVar2 = FUN_00543057(0x20000000,0x50,local_8 + 0x48);
        iVar1 = DAT_00a71384;
        if (iVar2 < 0) goto LAB_00559165;
        *(int *)(*(int *)(local_8 + 0x48) + 0x4c) = local_8;
        local_8 = *(int *)(local_8 + 0x48);
        *(undefined4 *)(local_8 + 0x48) = 0;
        *(undefined4 *)(local_8 + 0x14) = 0;
        *(uint *)(local_8 + 0x34) = uVar3;
        *(uint *)(local_8 + 0x38) = uVar3;
        iVar2 = FUN_00558f27(local_8 + 0x40,0,local_8 + 0x44,param_3,param_4);
        iVar1 = DAT_00a71384;
        if (iVar2 < 0) goto LAB_00559165;
        DAT_00a71384 = local_8;
        uVar3 = uVar3 + 1;
        iVar1 = DAT_00a71380;
      } while (uVar3 < param_1);
    }
  }
  return iVar1;
}


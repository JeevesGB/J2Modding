// FUN_008b2801 at 008b2801

undefined4 __thiscall FUN_008b2801(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  *param_3 = 1;
  iVar2 = *param_2;
  local_8 = 0;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x68))(&local_8);
    if (iVar2 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
      *(undefined4 *)(param_1 + 0x1c) = 1;
      FUN_008b24ea();
      if (local_8 < 0) {
        FUN_008b223e();
        FUN_008a57f7(*(undefined4 *)(param_1 + 0x34),local_8,0,0,0);
        *(undefined4 *)(param_1 + 0x30) = 1;
      }
    }
  }
  else if (iVar2 == 4) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(&local_8);
    if (iVar2 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),4);
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_008b24ea();
    }
  }
  else if (iVar2 == 8) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(&local_8);
    if (iVar2 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),8);
      if (-1 < local_8) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x850);
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x854);
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        uVar3 = FUN_008b8bae(uVar4,uVar1);
        uVar4 = FUN_008b8b7a(uVar4,uVar1);
        FUN_0087dcf1(&local_14,L"memory://%X,%X",uVar4,uVar3);
        FUN_00939cff(*(undefined4 *)(param_1 + 0x4c),local_14);
        FUN_0087cfb6();
      }
    }
  }
  return 0;
}


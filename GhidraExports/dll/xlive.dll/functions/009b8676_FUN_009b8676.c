// FUN_009b8676 at 009b8676

int FUN_009b8676(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 local_8 [4];
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x73636f62,0xb0);
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    uVar2 = FUN_009b8586(param_2,param_3,param_1,param_6,param_8);
    iVar1 = *(int *)(param_1 + 0x1d0);
    *(int *)(param_1 + 0x1d0) = iVar1 + 1;
    puVar5 = local_8;
    uVar3 = (uint)(param_3 == 1);
    uVar4 = FUN_009b8010(0);
    iVar1 = FUN_009bac6b(uVar2,uVar4,param_4,param_5,uVar3,iVar1,param_7,param_9,puVar5);
    if (iVar1 < 0) {
      FUN_009b1596();
    }
    else {
      *param_10 = uVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


// FUN_008b19f8 at 008b19f8

uint __thiscall FUN_008b19f8(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  *param_3 = 0;
  iVar1 = *param_2;
  if ((iVar1 == *(int *)(param_1 + 0x6c)) || (iVar1 == *(int *)(param_1 + 0x68))) {
    FUN_008b18e9();
    return 0;
  }
  if (iVar1 != *(int *)(param_1 + 0x60)) {
    if (iVar1 != *(int *)(param_1 + 100)) {
      return 0;
    }
    uVar4 = FUN_008a362d(0);
    uVar6 = FUN_008a362d(1);
    FUN_008ba619(*(undefined4 *)(param_1 + 4),uVar6,uVar4);
    return 0;
  }
  uVar3 = FUN_005401ed();
  if (uVar3 == 0x3e5) {
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x20,100);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    return 0x800703e5;
  }
  uVar8 = 0;
  if (uVar3 == 0) goto LAB_008b1aba;
  if (uVar3 < 7) {
    if (uVar3 != 6) {
      if (uVar3 == 2) {
        *(undefined4 *)(param_1 + 0x4c) = 6;
        goto LAB_008b1a93;
      }
      if ((uVar3 == 3) || (uVar3 != 4)) goto LAB_008b1a8c;
    }
    *(undefined4 *)(param_1 + 0x4c) = 7;
  }
  else if ((uVar3 == 0x4006) || ((uVar3 != 0x8001 && ((uVar3 < 0x8010 || (0x8011 < uVar3)))))) {
LAB_008b1a8c:
    *(undefined4 *)(param_1 + 0x4c) = 9;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = 8;
  }
LAB_008b1a93:
  FUN_008a38d6(*(undefined4 *)(param_1 + 0x50),uVar3);
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffff | 0x80070000;
  }
  uVar8 = uVar3;
  if ((int)uVar3 < 0) {
    return uVar3;
  }
LAB_008b1aba:
  if (*(int *)(*(int *)(param_1 + 8) + 0x74) != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    iVar1 = param_1 + 0x28;
    uVar4 = (**(code **)(*piVar2 + 0x50))(iVar1,0);
    uVar7 = 0;
    uVar6 = 2;
    iVar5 = iVar1;
    uVar4 = (**(code **)(*piVar2 + 0x14))(iVar1,2,0,uVar4);
    FUN_008a7b48(iVar1,uVar4,iVar5,uVar6,uVar7);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),6,100);
  }
  return uVar8;
}


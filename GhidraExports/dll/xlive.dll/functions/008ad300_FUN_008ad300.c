// FUN_008ad300 at 008ad300

void __fastcall FUN_008ad300(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x848);
  if ((iVar1 == 9) || (iVar1 == 8)) {
    uVar3 = 0x8c;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(param_1 + 0x74);
    if (iVar1 != 0) goto LAB_008ad33c;
    uVar3 = 0x9c;
  }
  iVar1 = FUN_008a362d(uVar3);
LAB_008ad33c:
  FUN_00883e75(*(undefined4 *)(param_1 + 0xa4),iVar1);
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar3 = FUN_008b8f7e();
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc4),uVar3);
    iVar1 = param_1 + 0x74;
    iVar2 = iVar1;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar1,1);
    uVar3 = FUN_008a57b7(uVar3,iVar2);
    FUN_00883e75(*(undefined4 *)(param_1 + 200),uVar3);
    uVar3 = FUN_008b8f7e();
    FUN_00883e75(*(undefined4 *)(param_1 + 0xd8),uVar3);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(iVar1,1);
    uVar3 = FUN_008a57b7(uVar3,iVar1);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xdc),uVar3);
  }
  return;
}


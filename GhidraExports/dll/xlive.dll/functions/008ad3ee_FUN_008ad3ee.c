// FUN_008ad3ee at 008ad3ee

void __thiscall FUN_008ad3ee(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(param_1 + 0x74);
  }
  uVar2 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  iVar1 = param_1 + 0x74;
  iVar3 = iVar1;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(iVar1,uVar2);
  FUN_008b4868(*(undefined4 *)(param_1 + 4),param_1 + 0x84,iVar1,uVar2,iVar3);
  return;
}


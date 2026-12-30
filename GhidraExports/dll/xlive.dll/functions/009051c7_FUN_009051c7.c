// FUN_009051c7 at 009051c7

void FUN_009051c7(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x10;
  uVar2 = *(undefined4 *)(param_1 + 0xe8);
  uVar1 = FUN_0090466c(param_1);
  FUN_00905156(param_1,*(undefined4 *)(param_1 + 0x68),*(undefined2 *)(param_1 + 0x6e),
               *(undefined2 *)(param_1 + 0x6c),uVar1,uVar2,uVar3);
  return;
}


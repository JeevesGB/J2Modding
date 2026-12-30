// FUN_009b3230 at 009b3230

void __thiscall FUN_009b3230(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(byte *)(*(int *)(param_2 + 0x1c) + 3) & 1) != 0) &&
     ((*(byte *)(param_1 + 0x364) & 0x80) != 0)) {
    uVar1 = FUN_009b9d9e(*(undefined4 *)(param_2 + 0x38));
    FUN_009b297e(uVar1);
  }
  FUN_009b1596();
  return;
}


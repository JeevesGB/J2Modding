// FUN_00430522 at 00430522

void __fastcall FUN_00430522(int param_1)

{
  undefined1 local_10 [12];
  
  FUN_0042db9d(param_1);
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00431f9e();
    (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(local_10);
    FUN_0042a282((int)local_10);
    FUN_00665f90(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                 (int *)(param_1 + 0xac));
    if (*(int *)(param_1 + 0xbc) != 0) {
      FUN_0059fcd0(*(int *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  return;
}


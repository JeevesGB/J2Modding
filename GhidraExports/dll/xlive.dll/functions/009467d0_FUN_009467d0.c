// FUN_009467d0 at 009467d0

void __fastcall FUN_009467d0(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  FUN_00936e40(*(undefined4 *)(param_1 + 4));
  FUN_00936e40(*(undefined4 *)(param_1 + 0x18));
  FUN_00936e40(*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00938ce7(*(int *)(param_1 + 0x20),&local_8);
    if (local_8 == 0) {
      FUN_00945542(*(undefined4 *)(param_1 + 0x20));
    }
  }
  FUN_00936e40(*(undefined4 *)(param_1 + 0x28));
  FUN_00936e40(*(undefined4 *)(param_1 + 0x2c));
  FUN_00936e40(*(undefined4 *)(param_1 + 0x30));
  FUN_00936e40(*(undefined4 *)(param_1 + 0x34));
  FUN_0094cf75();
  return;
}


// FUN_0094e4e0 at 0094e4e0

int __fastcall FUN_0094e4e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 200) == 0) {
    if (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xac)) {
      FUN_0094be82();
    }
    if (*(int *)(param_1 + 0x10c) == 0) {
      FUN_0092162a(DAT_00a6b0f8,(int *)(param_1 + 0x10c));
    }
    if (*(int *)(param_1 + 0x110) == 0) {
      FUN_0092162a(DAT_00a6b100,(int *)(param_1 + 0x110));
    }
    if (*(int *)(param_1 + 0x114) == 0) {
      FUN_0092162a(DAT_00a6b108,(int *)(param_1 + 0x114));
    }
    iVar1 = FUN_00936e15(0x20);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0094b2d5();
    }
    *(int *)(param_1 + 0xcc) = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_0094d008(iVar1);
      if (iVar1 < 0) {
        if (*(int *)(param_1 + 0xcc) != 0) {
          FUN_0094d3f9(1);
        }
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xa4);
        *(undefined4 *)(param_1 + 200) = 1;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        *(undefined4 *)(param_1 + 0xd8) = 0;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


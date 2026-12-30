// FUN_00911064 at 00911064

undefined4 __fastcall FUN_00911064(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [16];
  short local_8 [2];
  
  FUN_00910fcd(4);
  iVar2 = 0;
  iVar1 = FUN_00910f07(local_8,0);
  if (iVar1 != 0) {
    do {
      if (local_8[0] == 0x2d) {
        if (**(short **)(param_1 + 4) == 0x2d) {
          if ((*(short **)(param_1 + 4))[1] == 0x3e) {
            FUN_00910fcd(2);
            return 0;
          }
          goto LAB_009110a0;
        }
      }
      else {
LAB_009110a0:
        if ((local_8[0] == 0x3e) && (iVar2 == 0)) {
          iVar2 = *(int *)(param_1 + 4);
          FUN_0091101e(local_18);
        }
      }
      iVar1 = FUN_00910f07(local_8,0);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      FUN_00911041(local_18);
    }
  }
  return 0;
}


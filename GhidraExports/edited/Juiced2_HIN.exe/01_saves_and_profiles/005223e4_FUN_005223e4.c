// FUN_005223e4 at 005223e4

void FUN_005223e4(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  undefined4 local_30 [5];
  int local_1c;
  undefined1 local_10 [4];
  uint local_c [2];
  
  (**(code **)(*(int *)*in_EAX + 0x14))(local_c,4);
  uVar2 = 0;
  if (local_c[0] != 0) {
    do {
      (**(code **)(*(int *)*in_EAX + 0x14))(local_10,4);
      iVar1 = FUN_00522039(extraout_ECX);
      if (iVar1 == 0) {
        FUN_00521ce2((void *)0x64,local_30);
        FUN_00521e0e();
        if (local_1c != 0) {
          FUN_0056e3b0(local_1c);
        }
      }
      else {
        FUN_00521e0e();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c[0]);
  }
  return;
}


// FUN_0041ab70 at 0041ab70

void FUN_0041ab70(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) || (*(int *)(DAT_007a08e8 + 0x41c) == 5)) {
    iVar1 = FUN_0040182e();
    if (iVar1 == 0) {
      if ((((*(int *)(DAT_007992ac + 0xc) == 0) || (*(int *)(DAT_007992ac + 0xc) == 1)) &&
          (FUN_0041abf3(in_EAX), iVar2 = DAT_007a08e8, *(int *)(DAT_007992ac + 0xc) == 0)) &&
         (in_EAX[9] == 0)) {
        FUN_00419ca5();
        iVar2 = DAT_007a08e8;
      }
      if (*(int *)(iVar2 + 0x434) == 0) {
        FUN_0041a62e();
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      FUN_00401841();
    }
  }
  return;
}


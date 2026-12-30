// FUN_00503331 at 00503331

/* WARNING: Type propagation algorithm not settling */

void FUN_00503331(int param_1)

{
  int iVar1;
  undefined1 local_248 [8];
  undefined1 local_240 [8];
  undefined1 local_238 [4];
  undefined4 local_234;
  undefined4 local_230;
  int local_22c [137];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_22c[1] = 0;
  iVar1 = FUN_0097f866(local_22c + 1);
  if (iVar1 < 0) {
    local_230 = 0;
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(&local_230);
    }
    iVar1 = FUN_0050511f(0x21,0,&local_234);
    if (-1 < iVar1) {
      do {
        SleepEx(100,0);
        iVar1 = FUN_005048ee(local_234,local_238,local_22c,local_240,local_248);
      } while (iVar1 == -0x7ffffff6);
      FUN_00504916(local_234);
LAB_00503480:
      if (-1 < iVar1) goto LAB_0050348a;
    }
  }
  else {
    local_22c[0] = 0;
    iVar1 = FUN_00549d4e(local_22c);
    if ((iVar1 < 0) || (local_22c[0] != 1)) {
      if (local_22c[0] == 0) {
        if (local_22c[2] != 0) {
          FUN_005050d8();
        }
        FUN_0053cea9(1);
        FUN_005091af((local_22c[2] != 0) + '\x15',0);
        goto LAB_0050348a;
      }
    }
    else {
      if (local_22c[2] == 0) {
        iVar1 = FUN_00504cbd(1);
      }
      else {
        iVar1 = FUN_00504a2b(0,1);
      }
      if (-1 < iVar1) {
        FUN_0053cea9(1);
        iVar1 = -0x7feaeef4 - (uint)(local_22c[2] != 0);
        goto LAB_00503480;
      }
    }
  }
  FUN_0053cea9(1);
LAB_0050348a:
  FUN_0045228a();
  return;
}


// FUN_005ef5c0 at 005ef5c0

void __fastcall FUN_005ef5c0(int param_1)

{
  undefined4 *puVar1;
  int iStack_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  FUN_005f33f0((int)local_18);
  FUN_005f1bf0();
  if (local_14 != 0) {
    FUN_0056f130();
  }
  puVar1 = *(undefined4 **)(param_1 + -0xe4);
  if (puVar1 != (undefined4 *)0x0) {
    local_c = 0;
    FUN_005f33f0((int)local_18);
    (**(code **)*puVar1)(local_18,local_10);
    if (iStack_1c != 0) {
      FUN_0056f130();
    }
    if (local_14 != 0) {
      FUN_0056f130();
    }
  }
  return;
}


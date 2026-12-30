// FUN_00585aa1 at 00585aa1

char * FUN_00585aa1(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined *puVar2;
  
  if (in_EAX == -0x80000000) {
    puVar2 = &DAT_00c6712c;
  }
  else if (in_EAX == -0x7fffffff) {
    puVar2 = &DAT_00c67114;
  }
  else if (in_EAX == -0x7ffffffe) {
    puVar2 = &DAT_00c670fc;
  }
  else if (in_EAX == -0x7ffffffd) {
    puVar2 = &DAT_00c670ec;
  }
  else if (in_EAX == -0x7ffffffa) {
    puVar2 = &DAT_00c670d8;
  }
  else {
    puVar2 = &DAT_00c670c4;
  }
  uVar1 = FUN_0046f664(puVar2);
  FUN_005d8620(s_HKEY_LOCAL_MACHINE_00a11b78,uVar1);
  return s_HKEY_LOCAL_MACHINE_00a11b78;
}


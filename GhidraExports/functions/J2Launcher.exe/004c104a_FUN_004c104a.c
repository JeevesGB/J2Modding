// FUN_004c104a at 004c104a

void FUN_004c104a(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_009ff73c;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  PTR_DAT_00ad5df5._0_1_ = 0x5c;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_004975a0(s_Flfgrz_PheeragPbagebyFrg_Pbageby_00ad5d8e,0xb3);
  return;
}


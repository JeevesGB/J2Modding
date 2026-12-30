// FUN_004d9f0d at 004d9f0d

void FUN_004d9f0d(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a05c69;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_004975a0(s_Flfgrz_PheeragPbagebyFrg_Rahz__00ad75f7,0x8d);
  return;
}


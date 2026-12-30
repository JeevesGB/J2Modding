// FUN_00584430 at 00584430

void FUN_00584430(void)

{
  int in_EAX;
  int iVar1;
  DWORD DVar2;
  __time64_t _Var3;
  
  FUN_00584a90();
  if (**(int **)(in_EAX + 8) != 0) {
    Ordinal_56(*(int **)(in_EAX + 8) + 1);
    **(undefined4 **)(in_EAX + 8) = 0;
  }
  DAT_007d4934 = DAT_007d4934 + 1;
  *(undefined4 *)(in_EAX + 0x234) = 0;
  *(undefined4 *)(in_EAX + 0x150) = *(undefined4 *)(in_EAX + 0x14c);
  _Var3 = __time64((__time64_t *)0x0);
  FUN_006b9481(DAT_007d4934 + (int)_Var3 + in_EAX);
  iVar1 = _rand();
  *(int *)(in_EAX + 0x23c) = iVar1;
  DVar2 = GetTickCount();
  *(DWORD *)(in_EAX + 0x168) = DVar2;
  *(undefined4 *)(in_EAX + 0x16c) = 0;
  *(undefined4 *)(in_EAX + 0x474) = 1;
  return;
}


// FUN_0042366d at 0042366d

undefined4 __thiscall FUN_0042366d(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0x13960 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)this + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return 1;
}


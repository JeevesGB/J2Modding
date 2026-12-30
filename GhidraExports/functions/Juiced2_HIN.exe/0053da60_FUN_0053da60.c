// FUN_0053da60 at 0053da60

void __thiscall FUN_0053da60(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0x2c - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)this + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}


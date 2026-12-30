// FUN_0053da80 at 0053da80

void __thiscall FUN_0053da80(void *this,char *param_1)

{
  char cVar1;
  int iVar2;
  int local_18 [5];
  
  iVar2 = 0x4c - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)this + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_0040c3eb(local_18);
  FUN_0040c480((undefined4 *)((int)this + 0x6c));
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}


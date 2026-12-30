// FUN_006aa700 at 006aa700

int __thiscall FUN_006aa700(void *this,int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar2 = FUN_006aa132((int)this);
  if (iVar2 == 0) {
    FUN_006a9f13(extraout_ECX,-99);
    param_2 = -1;
  }
  else if ((*(int *)(extraout_ECX + 0x24) < param_1 + param_2) || (param_2 == 0)) {
    FUN_006a9f13(extraout_ECX,-99);
    param_2 = -1;
  }
  else {
    iVar2 = param_1;
    if (param_1 + param_2 < *(int *)(extraout_ECX + 0x24)) {
      do {
        puVar1 = (undefined1 *)(*(int *)(extraout_ECX + 0x1c) + iVar2);
        iVar2 = iVar2 + 1;
        *puVar1 = puVar1[param_2];
      } while (iVar2 + param_2 < *(int *)(extraout_ECX + 0x24));
    }
    *(int *)(extraout_ECX + 0x24) = *(int *)(extraout_ECX + 0x24) - param_2;
    if (param_1 < *(int *)(extraout_ECX + 0x20)) {
      *(int *)(extraout_ECX + 0x20) = *(int *)(extraout_ECX + 0x20) - param_2;
    }
  }
  return param_2;
}


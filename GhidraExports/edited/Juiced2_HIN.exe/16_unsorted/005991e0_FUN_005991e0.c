// FUN_005991e0 at 005991e0

void __thiscall FUN_005991e0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *local_40;
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_40 = *(char **)(param_1 + 0x30);
  pcVar3 = local_40 + 1;
  do {
    cVar1 = *local_40;
    local_40 = local_40 + 1;
  } while (cVar1 != '\0');
  if (local_40 != pcVar3) {
    piVar2 = FUN_00599400(&local_14,param_1);
    FUN_00599ae0(&local_10,piVar2);
    local_c = *(undefined4 *)(param_1 + 0x30);
    local_8 = local_10;
    if (local_10 != 0) {
      FUN_0056f110();
      FUN_004320d2();
    }
    FUN_00599980((void *)((int)this + 4),local_1c,&local_c);
    FUN_005994d0(&local_8);
    FUN_005994d0(&local_10);
    FUN_00599490(&local_14);
  }
  return;
}


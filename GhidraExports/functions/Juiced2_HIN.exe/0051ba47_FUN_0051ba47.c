// FUN_0051ba47 at 0051ba47

void __thiscall FUN_0051ba47(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  
  if (*param_1 != 0) {
    if (**(int **)(DAT_007992bc + 0x5c) != 0) {
      FUN_0051b9d8(this,param_1);
    }
    local_8 = 4;
    piVar4 = param_1;
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 != 0) {
        FUN_004f1cb2();
        uVar3 = FUN_004f1d55();
        uVar2 = DAT_0078f290;
        if (uVar3 != 0) {
          iVar1 = *piVar4;
          param_1[5] = 0x70;
          FUN_004f1a45(iVar1,(undefined1 *)0x70,0,uVar2);
        }
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


// FUN_0054e0e9 at 0054e0e9

int FUN_0054e0e9(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = 0;
  uVar2 = 0;
  local_8 = -0x7ff8fffb;
  piVar3 = (int *)(param_1 + 0x22c);
  do {
    if (*piVar3 == 0 && piVar3[1] == 0) break;
    iVar1 = FUN_0054e064(piVar3,param_2);
    if (iVar1 != 0) {
      local_8 = 0;
      uVar4 = uVar4 | piVar3[2];
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 4;
  } while (uVar2 < 0x10);
  if ((-1 < local_8) && (param_3 != (uint *)0x0)) {
    *param_3 = uVar4;
  }
  return local_8;
}


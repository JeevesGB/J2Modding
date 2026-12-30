// FUN_009b1a6b at 009b1a6b

undefined4 __fastcall FUN_009b1a6b(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if ((((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0xc) == 0)) &&
      (*(int *)(param_1 + 0x10) == 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    return 0;
  }
  do {
    iVar4 = param_1;
    uVar3 = 0;
    piVar2 = (int *)(iVar4 + 8);
    do {
      param_1 = *piVar2;
      if (param_1 != 0) break;
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < 4);
    if (((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0xc) == 0)) &&
       ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0x14) == 0)))) {
      uVar1 = FUN_009b14f8(iVar4,uVar3);
      return uVar1;
    }
  } while( true );
}


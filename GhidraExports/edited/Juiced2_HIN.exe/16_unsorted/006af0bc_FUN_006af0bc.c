// FUN_006af0bc at 006af0bc

undefined4 __fastcall FUN_006af0bc(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if ((char)param_1[0x11] == '\0') {
    iVar3 = param_1[4];
    param_1[1] = 0;
    if (iVar3 < 0x14) {
      if (iVar3 == 0x13) {
        FUN_006ae1c8((int)param_1);
      }
      else if (iVar3 != 0) {
        if (iVar3 == 1) {
          FUN_006ae172((int)param_1);
        }
        else if ((iVar3 != 2) && (iVar3 == 0x12)) {
          FUN_006aebae(param_1);
        }
      }
    }
    else if (iVar3 == 0x14) {
      FUN_006aec7a(param_1);
    }
    else if (iVar3 == 0x15) {
      FUN_006ae240((int)param_1);
    }
    else if ((iVar3 != 0x17) && (iVar3 == 0x18)) {
      FUN_006ae290((int)param_1);
    }
    if ((param_1[4] == 2) || (0x12 < param_1[4])) {
      FUN_006aef9b(param_1,0);
      FUN_006ae30a((int)param_1);
    }
    piVar1 = param_1 + 7;
    FUN_006aa007(piVar1);
    iVar3 = param_1[9];
    while (iVar3 != 0) {
      iVar3 = FUN_006aa01b((int)piVar1);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      piVar4 = (int *)FUN_006aa01b((int)piVar1);
      (**(code **)(*piVar4 + 8))();
      iVar3 = FUN_006aa01b((int)piVar1);
      if ((*(int *)(iVar3 + 0xc) == 0) && (iVar3 = param_1[1], iVar3 != 0)) {
        iVar5 = FUN_006aa01b((int)piVar1);
        *(int *)(iVar5 + 0xc) = iVar3;
      }
      FUN_006aa00d((int)piVar1);
      iVar3 = param_1[9];
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffe78;
  }
  return uVar2;
}


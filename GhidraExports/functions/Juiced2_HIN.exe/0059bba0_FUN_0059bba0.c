// FUN_0059bba0 at 0059bba0

bool __fastcall FUN_0059bba0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1[0x15] == 0) {
    cVar1 = '\0';
  }
  else if (param_1[8] == 0) {
    cVar1 = '\0';
  }
  else if ((param_1[8] == 1) && (iVar2 = (**(code **)(*param_1 + 0x1c))(), iVar2 != 0)) {
    uVar3 = (**(code **)(*param_1 + 0x18))();
    uVar4 = (**(code **)(*param_1 + 0x1c))();
    cVar1 = '\x01' - (uVar3 < uVar4);
  }
  else {
    cVar1 = '\x01';
  }
  return (bool)cVar1;
}


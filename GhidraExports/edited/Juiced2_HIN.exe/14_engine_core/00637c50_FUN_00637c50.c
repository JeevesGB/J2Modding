// FUN_00637c50 at 00637c50

undefined4 __fastcall FUN_00637c50(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piStack_4;
  
  cVar1 = *(char *)param_1[0xc];
  piStack_4 = param_1;
  while( true ) {
    if (cVar1 == '\x03') {
      return 1;
    }
    piStack_4 = (int *)(**(code **)(*param_1 + 4))();
    iVar3 = param_1[8];
    iVar2 = FUN_0059cea0((int *)(iVar3 + 8),&piStack_4);
    if ((iVar2 == *(int *)(iVar3 + 8)) || (*(code **)(iVar2 + 0x14) == (code *)0x0)) {
      FUN_004320d2();
    }
    else {
      iVar3 = (**(code **)(iVar2 + 0x14))(param_1);
      if (iVar3 == 0) {
        FUN_004320d2();
        return 0;
      }
    }
    cVar1 = *(char *)param_1[0xc];
    while (cVar1 != '\n') {
      param_1[0xd] = param_1[0xd] + 4;
      param_1[0xc] = param_1[0xc] + 1;
      cVar1 = *(char *)param_1[0xc];
    }
    param_1[0xc] = param_1[0xc] + 1;
    if (param_1[10] != 0) break;
    cVar1 = *(char *)param_1[0xc];
  }
  return 1;
}


// FUN_0061a380 at 0061a380

undefined1 * FUN_0061a380(undefined1 *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *unaff_ESI;
  int iVar5;
  int local_4;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_007d6590;
    param_2 = 0x80;
  }
  local_4 = 0;
  FUN_00619c20("\"");
  puVar4 = param_1;
  while( true ) {
    while ((cVar1 = *(char *)unaff_ESI[1], cVar1 == '\n' || (cVar1 == '\r'))) {
      FUN_00619650("expected closing quotes ");
    }
    if (cVar1 == '\"') break;
    if (param_2 + -1 <= local_4) {
      FUN_00619650("string too long");
    }
    if (unaff_ESI[2] == 0) {
      FUN_00619650("no buffer loaded getting CurrrentChar");
    }
    if ((unaff_ESI[2] == 0) ||
       ((undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= (undefined1 *)unaff_ESI[1])) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)unaff_ESI[1];
    }
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    iVar5 = 1;
    do {
      iVar3 = FUN_00619800((int)unaff_ESI);
      if (iVar3 != 0) break;
      (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
      unaff_ESI[1] = unaff_ESI[1] + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_4 = local_4 + 1;
  }
  iVar5 = 1;
  do {
    iVar3 = FUN_00619800((int)unaff_ESI);
    if (iVar3 != 0) break;
    (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *puVar4 = 0;
  return param_1;
}


// FUN_0061a270 at 0061a270

undefined1 * FUN_0061a270(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *unaff_ESI;
  int local_4;
  
  puVar4 = &DAT_007d6278;
  local_4 = 0;
  while (iVar2 = FUN_00619800((int)unaff_ESI), iVar2 == 0) {
    switch(*(undefined1 *)unaff_ESI[1]) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      iVar2 = 1;
      goto LAB_0061a324;
    default:
      if (0x7e < local_4) {
        FUN_00619650("string too long");
      }
      if (unaff_ESI[2] == 0) {
        FUN_00619650("no buffer loaded getting CurrrentChar");
      }
      if ((unaff_ESI[2] == 0) ||
         ((undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= (undefined1 *)unaff_ESI[1])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined1 *)unaff_ESI[1];
      }
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      iVar2 = 1;
      do {
        iVar3 = FUN_00619800((int)unaff_ESI);
        if (iVar3 != 0) break;
        (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
        unaff_ESI[1] = unaff_ESI[1] + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_4 = local_4 + 1;
    }
  }
  goto LAB_0061a346;
  while( true ) {
    (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
LAB_0061a324:
    iVar3 = FUN_00619800((int)unaff_ESI);
    if (iVar3 != 0) break;
  }
LAB_0061a346:
  *puVar4 = 0;
  return &DAT_007d6278;
}


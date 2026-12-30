// FUN_004190c3 at 004190c3

void FUN_004190c3(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  int local_c;
  
  *unaff_ESI = 0;
  local_c = 0x40;
  piVar1 = unaff_ESI;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
      *piVar1 = 0;
    }
    local_c = local_c + -1;
  } while (local_c != 0);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x4c,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CIntroCamParse::vftable;
    puVar2[0xc] = 0;
    puVar2[3] = 0;
  }
  unaff_ESI[0x45] = (int)puVar2;
  FUN_004195c5(param_1,puVar2);
  if ((undefined4 *)unaff_ESI[0x45] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_ESI[0x45])(1);
  }
  unaff_ESI[0x45] = 0;
  unaff_ESI[0x41] = 1;
  unaff_ESI[0x42] = 0;
  unaff_ESI[0x43] = 0;
  unaff_ESI[0x44] = 0;
  FUN_0041916e();
  return;
}


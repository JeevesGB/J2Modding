// FUN_00485a02 at 00485a02

void FUN_00485a02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  undefined4 *unaff_EDI;
  float local_24 [2];
  float local_1c;
  float local_14 [2];
  float local_c;
  
  unaff_EDI[3] = param_1;
  *unaff_EDI = CAiEntity::vftable;
  unaff_EDI[5] = param_3;
  unaff_EDI[7] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x1b] = unaff_EDI;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[0x1d] = 0;
  unaff_EDI[0x1e] = 0;
  unaff_EDI[0x1f] = 0;
  unaff_EDI[0x20] = 0;
  unaff_EDI[0x21] = 0;
  unaff_EDI[0x22] = 0;
  unaff_EDI[0x24] = 0;
  unaff_EDI[0x4d] = 0;
  unaff_EDI[0x4c] = 0;
  unaff_EDI[0x4e] = 0;
  unaff_EDI[0x7a] = 0;
  unaff_EDI[0x79] = 0;
  unaff_EDI[0x7b] = 0;
  unaff_EDI[0x7f] = 0;
  unaff_EDI[0x80] = 0;
  unaff_EDI[0x84] = unaff_EDI;
  unaff_EDI[0x86] = 0;
  unaff_EDI[0x85] = 0;
  unaff_EDI[0x87] = 0;
  unaff_EDI[0x89] = 0;
  unaff_EDI[0x91] = 0;
  unaff_EDI[0x92] = 0;
  unaff_EDI[0x94] = 0;
  unaff_EDI[0x98] = 0;
  unaff_EDI[0x8b] = 0;
  unaff_EDI[0x8a] = 0;
  unaff_EDI[0x8d] = 0;
  unaff_EDI[0x8c] = 0;
  unaff_EDI[0x95] = 0;
  unaff_EDI[0x96] = 0;
  unaff_EDI[0x97] = 0;
  unaff_EDI[0x8e] = 0;
  if (unaff_EDI[0x91] != 0) {
    FUN_0056e3b0(unaff_EDI[0x91]);
  }
  unaff_EDI[0x92] = 4;
  uVar1 = FUN_00401086(0x20);
  unaff_EDI[0x91] = uVar1;
  *(undefined1 *)(unaff_EDI + 0x90) = 0;
  unaff_EDI[0x94] = 0;
  unaff_EDI[0x99] = unaff_EDI;
  unaff_EDI[0x9a] = unaff_EDI;
  unaff_EDI[0x9b] = 0;
  FUN_0048f065(unaff_EDI + 0x9a,1);
  uVar1 = DAT_0078b774;
  unaff_EDI[0xb3] = unaff_EDI;
  unaff_EDI[0xb4] = 0;
  unaff_EDI[0xb5] = 0;
  unaff_EDI[0xb6] = 0;
  unaff_EDI[0xb7] = 0;
  unaff_EDI[0xb8] = 0xc2c80000;
  unaff_EDI[0xb9] = 0x42c80000;
  unaff_EDI[0xba] = 0x3ecccccd;
  unaff_EDI[0xbb] = uVar1;
  unaff_EDI[0xbc] = 0xbd4ccccd;
  unaff_EDI[0xbd] = 0;
  unaff_EDI[0xbe] = 0;
  unaff_EDI[0xbf] = 0xc2c80000;
  unaff_EDI[0xc0] = 0x42c80000;
  unaff_EDI[0xc1] = 0x3ecccccd;
  unaff_EDI[0xc2] = uVar1;
  unaff_EDI[0xc3] = 0xbd4ccccd;
  FUN_004991af();
  FUN_004991af();
  FUN_004991af();
  unaff_EDI[2] = param_2;
  unaff_EDI[6] = param_4;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x50,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[10] = 0;
    *puVar3 = unaff_EDI;
    puVar3[0xe] = 1;
    puVar3[0xf] = 0;
    puVar3[0x13] = 0;
    puVar3[0xc] = 0;
    FUN_0049221f(this,0);
    puVar3[2] = 0;
  }
  unaff_EDI[4] = puVar3;
  unaff_EDI[0x7a] = unaff_EDI[0x79];
  for (piVar2 = *(int **)(param_1 + 0x48); piVar2 != *(int **)(param_1 + 0x4c); piVar2 = piVar2 + 1)
  {
    FUN_00485e96((int)unaff_EDI,(undefined4 *)*piVar2);
    FUN_00485e96(*piVar2,unaff_EDI);
  }
  unaff_EDI[0x7d] = 0;
  unaff_EDI[0x7e] = 0;
  unaff_EDI[0x5c] = 0;
  FUN_004581e2(local_14,local_24);
  unaff_EDI[0x9c] = local_14[0] - local_24[0];
  unaff_EDI[0x9d] = local_c - local_1c;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xb4] = 0;
  unaff_EDI[0x75] = 0;
  unaff_EDI[0x33] = 0;
  unaff_EDI[0x32] = 0;
  unaff_EDI[0x31] = 0;
  unaff_EDI[0x49] = 0;
  unaff_EDI[0x4b] = 0;
  unaff_EDI[0x44] = 0;
  unaff_EDI[0x77] = 0;
  unaff_EDI[0x78] = 0;
  unaff_EDI[0x2d] = 0;
  FUN_004862ba((int)unaff_EDI);
  return;
}


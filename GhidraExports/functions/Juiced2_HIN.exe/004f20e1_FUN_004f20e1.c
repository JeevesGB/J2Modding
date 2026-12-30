// FUN_004f20e1 at 004f20e1

char FUN_004f20e1(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int unaff_EDI;
  
  iVar2 = DAT_007992b4;
  iVar1 = (int)*(short *)(*(int *)(unaff_EDI + 8) + 0x118 + *(char *)(DAT_007992b4 + 0x18) * 2);
  if (*(int *)(DAT_007992a8 + 0x18) == 8) {
    iVar1 = FUN_004f1feb(unaff_EDI);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + 0x278);
    cVar3 = (*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x5c) < (int)*(float *)(iVar2 + 0xc)) *
            '\x02' + 'T';
  }
  else if (iVar1 < param_1) {
    cVar3 = (iVar1 <= param_1) + 'U';
  }
  else {
    cVar3 = 'T';
  }
  iVar2 = FUN_004f1feb(unaff_EDI);
  if (*(int *)(iVar2 + 0xc) != 0) {
    cVar3 = 'V';
  }
  return cVar3;
}


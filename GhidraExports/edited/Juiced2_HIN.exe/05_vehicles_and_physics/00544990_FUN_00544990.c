// FUN_00544990 at 00544990

int FUN_00544990(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  int local_c [2];
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x84,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00543450(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2,
                         *(undefined4 **)(param_1 + 0x14c));
  }
  local_c[0] = iVar2;
  if (*(int *)(iVar2 + 0x80) == 0) {
    FUN_00543520();
    FUN_0056e3b0(iVar2);
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = *unaff_EDI;
    *(undefined4 *)(iVar2 + 0x44) = unaff_EDI[1];
    *(undefined4 *)(iVar2 + 0x48) = unaff_EDI[2];
    iVar2 = *(int *)(iVar2 + 0x80);
    *(undefined4 *)(iVar2 + 0x38) = *unaff_EDI;
    *(undefined4 *)(iVar2 + 0x48) = unaff_EDI[1];
    *(undefined4 *)(iVar2 + 0x58) = unaff_EDI[2];
    FUN_005b64f0();
    FUN_005357a0(local_c);
    if (local_c[0] != 0) {
      iVar2 = *(int *)(local_c[0] + 0x80);
      *(int *)(param_2 + 4) = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      return param_2;
    }
  }
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}


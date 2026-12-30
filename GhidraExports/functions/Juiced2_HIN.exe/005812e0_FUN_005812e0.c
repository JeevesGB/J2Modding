// FUN_005812e0 at 005812e0

void FUN_005812e0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint uVar4;
  int *piVar5;
  void *unaff_EDI;
  uint local_18;
  uint local_14 [5];
  
  iVar1 = FUN_0057bb80((uint *)((int)unaff_EDI + 0x600));
  if (iVar1 != 0) {
    *(undefined4 *)((int)unaff_EDI + 0x5f8) = 0x1c00;
  }
  iVar1 = *(int *)((int)unaff_EDI + 0x5e8);
  if (iVar1 != *(int *)((int)unaff_EDI + 0x5ec)) {
    piVar5 = (int *)(iVar1 + 0x20);
    do {
      if (*(int *)((int)unaff_EDI + 0x5f8) < 1) {
        return;
      }
      if (((((short)piVar5[-6] == -1) || ((short)piVar5[-6] != *(short *)((int)unaff_EDI + 0x38)))
          && (iVar2 = FUN_0057bb80((uint *)(piVar5 + 4)), iVar2 != 0)) && (piVar5[3] == 0)) {
        uVar4 = 0;
        iVar2 = *piVar5 - piVar5[-1] >> 2;
        if (iVar2 == 0) {
          local_14[0] = 0;
          FUN_00582310(extraout_ECX,unaff_EDI,iVar1,(int)local_14);
          uVar4 = FUN_0057f910(0);
          *(int *)((int)unaff_EDI + 0x5f8) = *(int *)((int)unaff_EDI + 0x5f8) - uVar4;
        }
        else {
          local_18 = 0;
          uVar3 = extraout_ECX;
          if (iVar2 != 0) {
            do {
              if ((3 < uVar4) || (*(int *)((int)unaff_EDI + 0x5f8) < 1)) break;
              piVar5[10] = piVar5[10] + 1;
              if ((uint)(*piVar5 - piVar5[-1] >> 2) <= (uint)piVar5[10]) {
                piVar5[10] = 0;
              }
              uVar3 = piVar5[10];
              if (((uint)(*piVar5 - piVar5[-1] >> 2) <= uVar3) ||
                 (*(int *)(piVar5[-1] + uVar3 * 4) != piVar5[-2])) {
                local_14[uVar4] = uVar3;
                uVar4 = uVar4 + 1;
                uVar3 = FUN_0057f910(uVar3);
                *(int *)((int)unaff_EDI + 0x5f8) = *(int *)((int)unaff_EDI + 0x5f8) - uVar3;
              }
              local_18 = local_18 + 1;
              uVar3 = *piVar5 - piVar5[-1] >> 2;
            } while (local_18 < uVar3);
            if (uVar4 != 0) {
              FUN_00582310(uVar3,unaff_EDI,iVar1,(int)local_14);
            }
          }
        }
      }
      iVar1 = iVar1 + 0x58;
      piVar5 = piVar5 + 0x16;
    } while (iVar1 != *(int *)((int)unaff_EDI + 0x5ec));
  }
  return;
}


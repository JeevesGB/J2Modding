// FUN_00581440 at 00581440

void FUN_00581440(void)

{
  int iVar1;
  int iVar2;
  void *unaff_EDI;
  float10 fVar3;
  undefined1 local_14 [2];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  float local_4;
  
  if (*(int *)((int)unaff_EDI + 0x8fc) == 0) {
    if (((*(int *)((int)unaff_EDI + 0x470) == 4) && (*(int *)((int)unaff_EDI + 0x34) == 0)) &&
       (*(short *)((int)unaff_EDI + 0x38) == *(short *)((int)unaff_EDI + 0xa4))) {
      iVar1 = *(int *)((int)unaff_EDI + 0x5d8);
      iVar2 = *(int *)((int)unaff_EDI + 0x8f8);
      if (iVar1 != *(int *)((int)unaff_EDI + 0x5dc)) {
        do {
          if (*(int *)(iVar1 + 0x118) == 0) {
            iVar2 = 0;
          }
          iVar1 = iVar1 + 0x220;
        } while (iVar1 != *(int *)((int)unaff_EDI + 0x5dc));
      }
      if (iVar2 != 0) {
        FUN_005827a0();
        local_10 = *(undefined2 *)((int)unaff_EDI + 0x10);
        local_4 = *(float *)((int)unaff_EDI + 0x8a8);
        local_12 = 0;
        local_e = 0xffff;
        local_c = 0xffff;
        local_8 = 0x10;
        FUN_00585b30((int)unaff_EDI,(int)local_14,0x14,1);
      }
    }
  }
  else {
    iVar1 = FUN_0057bb80((uint *)((int)unaff_EDI + 0x8c8));
    if (iVar1 == 0) {
      if (((*(int *)((int)unaff_EDI + 0x470) != 4) || (*(int *)((int)unaff_EDI + 0x34) != 0)) ||
         (*(short *)((int)unaff_EDI + 0x38) != *(short *)((int)unaff_EDI + 0xa4))) {
        iVar1 = FUN_0057bb80((uint *)((int)unaff_EDI + 0x8e0));
        if (iVar1 != 0) {
          fVar3 = FUN_0057bbf0();
          local_10 = *(undefined2 *)((int)unaff_EDI + 0x10);
          local_4 = (float)-fVar3;
          local_e = 0xffff;
          local_c = 0xffff;
          local_12 = 0;
          local_8 = 0x11;
          FUN_00585a90(unaff_EDI,*(short *)((int)unaff_EDI + 0xa4),0x14,0);
          return;
        }
      }
    }
    else {
      *(undefined4 *)((int)unaff_EDI + 0x8fc) = 0;
      *(undefined4 *)((int)unaff_EDI + 0x900) = 1;
      if (((*(int *)((int)unaff_EDI + 0x470) == 4) && (*(int *)((int)unaff_EDI + 0x34) == 0)) &&
         (*(short *)((int)unaff_EDI + 0x38) == *(short *)((int)unaff_EDI + 0xa4))) {
        iVar1 = *(int *)((int)unaff_EDI + 0x5d8);
        *(undefined4 *)((int)unaff_EDI + 0x8f8) = 0;
        if (iVar1 != *(int *)((int)unaff_EDI + 0x5dc)) {
          do {
            *(undefined4 *)(iVar1 + 0x118) = 0;
            iVar1 = iVar1 + 0x220;
          } while (iVar1 != *(int *)((int)unaff_EDI + 0x5dc));
          return;
        }
      }
    }
  }
  return;
}


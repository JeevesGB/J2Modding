// FUN_00931434 at 00931434

/* WARNING: Instruction at (ram,0x009314b3) overlaps instruction at (ram,0x009314ad)
    */

void FUN_00931434(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint extraout_ECX;
  char extraout_DL;
  int unaff_EBX;
  int in_stack_00000014;
  
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0092ed69(param_1);
  uVar3 = *(uint *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x113) == '\0') {
    *(uint *)(param_1 + 0xc0) = uVar3;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xb8);
    uVar3 = *(uint *)(param_1 + 200) + 1;
    if (uVar3 < *(uint *)(param_1 + 200)) {
      FUN_0092cd9b(param_1,&DAT_004365b0);
      *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + extraout_DL;
      uVar3 = extraout_ECX;
      param_1 = in_stack_00000014;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x60) & 2) == 0) {
      uVar3 = uVar3 + 7 >> 3;
    }
    *(uint *)(param_1 + 0xc0) = uVar3;
    iVar4 = (uint)*(byte *)(param_1 + 0x114) * 4;
    uVar3 = ((*(int *)(param_1 + 0xb8) - *(int *)(&DAT_00457840 + iVar4)) + -1 +
            *(uint *)(&DAT_0045785c + iVar4)) / *(uint *)(&DAT_0045785c + iVar4);
    *(uint *)(param_1 + 0xd0) = uVar3;
    uVar3 = (*(byte *)(param_1 + 0x119) * uVar3 + 7 >> 3) + 1;
  }
  *(uint *)(param_1 + 0xcc) = uVar3;
  uVar3 = (uint)*(byte *)(param_1 + 0x119);
  uVar2 = *(uint *)(param_1 + 0x60);
  if (((uVar2 & 4) != 0) && (*(byte *)(param_1 + 0x117) < 8)) {
    uVar3 = 8;
  }
  if ((uVar2 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = (uint)(*(short *)(param_1 + 0x10a) != 0) * 8 + 0x18;
    }
    else if (cVar1 == '\0') {
      if (uVar3 < 8) {
        uVar3 = 8;
      }
      if (*(short *)(param_1 + 0x10a) != 0) {
        uVar3 = uVar3 * 2;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x10a) != 0)) {
      uVar3 = (uVar3 << 2) / 3;
    }
  }
  if ((uVar2 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = 0x20;
    }
    else if (cVar1 == '\0') {
      uVar3 = ((8 < uVar3) - 1 & 0xfffffff0) + 0x20;
    }
    else if (cVar1 == '\x02') {
      uVar3 = ((0x20 < uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x10a) == 0) || ((uVar2 & 0x1000) == 0)) && ((uVar2 & 0x8000) == 0))
       && (*(char *)(param_1 + 0x116) != '\x04')) {
      uVar3 = ((8 < (int)uVar3) - 1 & 0xffffffe8) + 0x30;
    }
    else {
      uVar3 = ((0x10 < (int)uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  uVar5 = FUN_00930c59(param_1,((*(int *)(param_1 + 0xb8) + 7U & 0xfffffff8) * uVar3 + 7 >> 3) + 1 +
                               ((int)(uVar3 + 7) >> 3));
  *(undefined4 *)(param_1 + 0xdc) = uVar5;
  uVar3 = *(uint *)(param_1 + 200) + 1;
  if (uVar3 < *(uint *)(param_1 + 200)) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  else {
    uVar5 = FUN_00930c59(param_1,uVar3);
    *(undefined4 *)(param_1 + 0xd8) = uVar5;
  }
  FUN_00930cc8(param_1,*(undefined4 *)(param_1 + 0xd8),0,*(int *)(param_1 + 200) + 1);
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x40;
  return;
}


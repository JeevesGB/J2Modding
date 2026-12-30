// FUN_0049cc39 at 0049cc39

int __thiscall FUN_0049cc39(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar2 = param_1;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(uint *)((int)this + 0x58) =
       *(uint *)((int)this + 0x58) ^ (*(uint *)(param_1 + 0x58) ^ *(uint *)((int)this + 0x58)) & 1;
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_0047f22c((int)this + 0x5c);
  puVar5 = (undefined1 *)(param_1 + 0x19);
  puVar3 = (undefined1 *)((int)this + 0x1b);
  iVar4 = param_1 - (int)this;
  param_1 = 4;
  do {
    *puVar3 = puVar3[iVar4];
    puVar3[-1] = puVar5[1];
    puVar3[-2] = *puVar5;
    puVar3[-3] = puVar5[-1];
    *(undefined4 *)(puVar3 + 0xd) = *(undefined4 *)(puVar5 + 0xf);
    puVar5 = puVar5 + 4;
    puVar3 = puVar3 + 4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_0040cb25(*(char **)(iVar2 + 0x4c));
  if (*(int *)((int)this + 0x40) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x40));
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  if (*(int *)((int)this + 0x44) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x44));
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    iVar4 = FUN_0052d131(0x44);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      puVar1 = *(undefined4 **)(iVar2 + 0x40);
      *(undefined4 *)(iVar4 + 0x34) = 0;
      FUN_0049cb6e(puVar1);
    }
    *(int *)((int)this + 0x40) = iVar4;
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    iVar4 = FUN_0052d131(0x44);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      puVar1 = *(undefined4 **)(iVar2 + 0x44);
      *(undefined4 *)(iVar4 + 0x34) = 0;
      FUN_0049cb6e(puVar1);
    }
    *(int *)((int)this + 0x44) = iVar4;
  }
  return (int)this;
}


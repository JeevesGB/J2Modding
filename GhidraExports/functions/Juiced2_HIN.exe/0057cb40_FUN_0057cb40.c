// FUN_0057cb40 at 0057cb40

void FUN_0057cb40(int param_1)

{
  uint in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  *(uint *)(param_1 + 0x14) = in_EAX;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x11c,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    uVar3 = FUN_0056e300(in_EAX & 0xfffffffc,0x80,0,0,piVar1);
    puVar2[0x45] = uVar3;
    puVar2[0x46] = in_EAX & 0xfffffffc;
    FUN_0057cbf0(extraout_ECX,puVar2);
    *(undefined4 **)(param_1 + 0x4c) = puVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}


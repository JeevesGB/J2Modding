// FUN_005c08d0 at 005c08d0

void FUN_005c08d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  FUN_005c0970(param_1,in_EAX);
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = in_EAX;
    iVar1 = *(int *)(param_2 + 4);
    puVar4[2] = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x30) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  *(undefined4 **)(param_1 + 0x34) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar4;
  }
  return;
}


// FUN_005231e0 at 005231e0

undefined4 __thiscall FUN_005231e0(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uStack_c;
  
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  uVar4 = FUN_00523329(pcVar3);
  if (*(int *)((int)this + 8) == 0) {
    piVar5 = FUN_00571db0();
    puVar6 = (uint *)FUN_0056e300(0x38,0x10,0,0,piVar5);
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
    }
    else {
      *puVar6 = uVar4;
      *(undefined1 *)((int)puVar6 + 0x2d) = 0;
      *(undefined1 *)((int)puVar6 + 0x2e) = 0;
      *(undefined1 *)((int)puVar6 + 0x2f) = 0;
      *(undefined1 *)(puVar6 + 0xc) = 0;
      *(undefined1 *)((int)puVar6 + 0x31) = 0;
      *(undefined2 *)((int)puVar6 + 0x32) = 10;
      *(undefined2 *)(puVar6 + 0xd) = 1;
      *(undefined1 *)((int)puVar6 + 0x36) = 0;
      *(undefined1 *)((int)puVar6 + 0x37) = 0;
    }
    uStack_c = FUN_00522de7();
    piVar5 = (int *)(*(int *)((int)this + 4) * 0x10 + 0x17c + *(int *)((int)this + 0xc));
    iVar1 = piVar5[2];
    if (piVar5[1] == *piVar5 + iVar1 * 4) {
      uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      FUN_00454990(uVar4);
    }
    puVar2 = (undefined4 *)piVar5[1];
    piVar5[1] = (int)(puVar2 + 1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar6;
    }
  }
  else {
    FUN_005238ec(*(void **)((int)this + 0xc),uVar4);
    uStack_c = FUN_00522f77();
  }
  return uStack_c;
}


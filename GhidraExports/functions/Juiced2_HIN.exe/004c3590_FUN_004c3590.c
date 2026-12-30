// FUN_004c3590 at 004c3590

void FUN_004c3590(undefined2 *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 *extraout_ECX_00;
  
  if (param_1 + 2 != (undefined2 *)0x0) {
    param_1[2] = *param_1;
  }
  *(undefined4 *)(param_1 + 4) = 3;
  *(undefined4 *)(param_1 + 6) = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x48,0x10,0,0,piVar1);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(puVar2 + 0x40) = 0xffffffff;
    *(undefined4 *)(puVar2 + 0x44) = 0xffffffff;
    *puVar2 = 0;
  }
  *(undefined1 **)(param_1 + 8) = puVar2;
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x5008,0x10,0,0,piVar1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0xffffffff;
    puVar3[1] = 0;
  }
  *(undefined4 **)(param_1 + 0x2e) = puVar3;
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x11c,0x10,0,0,piVar1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_004c24fb(extraout_ECX,puVar3);
  }
  *(undefined4 **)(param_1 + 0x36) = puVar3;
  piVar1 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x25e8,0x10,0,0,piVar1);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c261b();
  }
  *(undefined4 *)(param_1 + 0xc6) = uVar5;
  FUN_004c2646(2,*(int *)(param_1 + 8),0x48,&LAB_004c3b12);
  FUN_004c2646(4,*(int *)(param_1 + 0x2e),0x5008,FUN_004c3b3a);
  FUN_004c2646(5,*(int *)(param_1 + 0x36),0x11c,&LAB_004c3d60);
  FUN_004c2646(3,*(int *)(param_1 + 0xc6),0x25e8,FUN_004c3ec3);
  iVar4 = FUN_004c6fea((uint)(ushort)param_1[2]);
  if (iVar4 != 1) {
    iVar4 = FUN_004c5e2a(extraout_ECX_00);
    iVar4 = FUN_004c6074(iVar4);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x32) = 0;
      goto LAB_004c371a;
    }
  }
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x10408,0x10,0,0,piVar1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0xffffffff;
    puVar3[1] = 0;
  }
  *(undefined4 **)(param_1 + 0x32) = puVar3;
  FUN_004c2646(6,(int)puVar3,0x10408,FUN_004c3c46);
LAB_004c371a:
  *(undefined4 *)(param_1 + 0x13bc) = 0;
  return;
}


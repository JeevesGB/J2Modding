// FUN_004fa404 at 004fa404

void FUN_004fa404(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  int local_1c [4];
  int local_c;
  
  puVar1 = param_1;
  local_c = *(int *)(*(int *)((int)(float)unaff_EDI[2] * 0x80 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4
            + DAT_007992b8;
  iVar2 = (int)(float)unaff_EDI[3];
  FUN_0040c3c2(local_1c);
  param_1 = (undefined1 *)0x57;
  if (iVar2 == 0) {
    param_1 = (undefined1 *)0x57;
  }
  else if (iVar2 == 1) {
    param_1 = (undefined1 *)0x58;
  }
  else {
    if (iVar2 != 2) goto LAB_004fa47e;
    param_1 = (undefined1 *)0x59;
  }
  FUN_00444caf(local_1c);
LAB_004fa47e:
  FUN_00417e61((int)(float)unaff_EDI[2],(int)local_1c,1);
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    FUN_004f1a45(local_c,param_1,0,DAT_0078f290);
  }
  *(undefined4 *)(puVar1 + 0xd0) = 1;
  *(undefined4 *)(puVar1 + 0xcc) = 0;
  *(undefined4 *)(puVar1 + 0xd4) = *unaff_EDI;
  *(undefined4 *)(puVar1 + 0xd8) = unaff_EDI[1];
  *(undefined4 *)(puVar1 + 0xdc) = unaff_EDI[2];
  *(undefined4 *)(puVar1 + 0xe0) = unaff_EDI[3];
  *(undefined4 *)(puVar1 + 0xe4) = unaff_EDI[4];
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return;
}


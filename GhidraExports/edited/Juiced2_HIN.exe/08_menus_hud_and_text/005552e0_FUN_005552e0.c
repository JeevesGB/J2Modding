// FUN_005552e0 at 005552e0

void FUN_005552e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  char *unaff_EDI;
  
  iVar2 = *(int *)(unaff_ESI + 0x21c);
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))(1);
    *(undefined4 *)(unaff_ESI + 0x21c) = 0;
  }
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x244,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00565be0(*(void **)(unaff_ESI + 0x3c),puVar5,param_1,param_2,param_3,param_4);
  }
  *(undefined4 **)(unaff_ESI + 0x21c) = puVar5;
  if (unaff_EDI != (char *)0x0) {
    FUN_00564b10(puVar5,unaff_EDI);
  }
  FUN_0043346a(param_5);
  uVar3 = *(undefined4 *)(unaff_ESI + 0x18);
  iVar2 = *(int *)(unaff_ESI + 0x21c);
  *(char *)(iVar2 + 0x18) = (char)uVar3;
  *(char *)(iVar2 + 0x1b) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar2 + 0x1a) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar2 + 0x19) = (char)((uint)uVar3 >> 8);
  *(float *)(iVar2 + 0x28) = (float)*(byte *)(iVar2 + 0x1b) * 0.003921569;
  uVar3 = *(undefined4 *)(unaff_ESI + 0x1c);
  iVar2 = *(int *)(unaff_ESI + 0x21c);
  *(char *)(iVar2 + 0x1f) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar2 + 0x1c) = (char)uVar3;
  *(char *)(iVar2 + 0x1e) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar2 + 0x1d) = (char)((uint)uVar3 >> 8);
  *(float *)(iVar2 + 0x2c) = (float)*(byte *)(iVar2 + 0x1f) * 0.003921569;
  uVar3 = *(undefined4 *)(unaff_ESI + 0x20);
  iVar2 = *(int *)(unaff_ESI + 0x21c);
  *(char *)(iVar2 + 0x23) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar2 + 0x22) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar2 + 0x20) = (char)uVar3;
  *(char *)(iVar2 + 0x21) = (char)((uint)uVar3 >> 8);
  *(float *)(iVar2 + 0x30) = (float)*(byte *)(iVar2 + 0x23) * 0.003921569;
  uVar3 = *(undefined4 *)(unaff_ESI + 0x24);
  iVar2 = *(int *)(unaff_ESI + 0x21c);
  *(char *)(iVar2 + 0x27) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar2 + 0x26) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar2 + 0x25) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar2 + 0x24) = (char)uVar3;
  *(float *)(iVar2 + 0x34) = (float)*(byte *)(iVar2 + 0x27) * 0.003921569;
  if ((*(byte *)(unaff_ESI + 0x128) & 1) != 0) {
    puVar1 = (ushort *)(*(int *)(unaff_ESI + 0x21c) + 0x128);
    *puVar1 = *puVar1 | 1;
  }
  iVar2 = *(int *)(unaff_ESI + 0x40);
  if (iVar2 != 0) {
    FUN_00545d80(*(uint *)(iVar2 + 0x3c) >> 3 & 0x1f,(int)*(float *)(iVar2 + 4),
                 *(float *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14),
                 *(undefined4 *)(*(int *)(unaff_ESI + 0x3c) + 0xe4),
                 *(undefined4 *)(*(int *)(unaff_ESI + 0x3c) + 0xe8),0);
  }
  return;
}


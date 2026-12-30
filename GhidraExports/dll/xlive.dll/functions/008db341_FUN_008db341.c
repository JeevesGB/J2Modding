// FUN_008db341 at 008db341

void FUN_008db341(uint param_1,ushort param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char *param_9,int param_10)

{
  ushort *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1;
  if (param_2 != *(ushort *)(param_1 + 8)) {
    iVar5 = (uint)param_2 * 0x30 + param_1;
    memmove((void *)(iVar5 + 0x68),(void *)(iVar5 + 0x38),
            ((uint)*(ushort *)(param_1 + 8) - (uint)param_2) * 0x30);
  }
  puVar1 = (ushort *)(param_1 + 10);
  uVar3 = *puVar1;
  while (uVar3 != 0xffff) {
    if (param_2 <= *puVar1) {
      *puVar1 = *puVar1 + 1;
    }
    puVar1 = (ushort *)((uint)*puVar1 * 0x30 + 0x62 + param_1);
    uVar3 = *puVar1;
  }
  iVar5 = (uint)param_2 * 0x30 + param_1;
  *(undefined4 *)(iVar5 + 0x38) = param_3;
  *(undefined4 *)(iVar5 + 0x3c) = param_4;
  *(undefined4 *)(iVar5 + 0x40) = param_5;
  *(undefined4 *)(iVar5 + 0x44) = param_6;
  *(undefined4 *)(iVar5 + 0x4c) = param_8;
  *(undefined4 *)(iVar5 + 0x48) = param_7;
  puVar2 = (undefined1 *)(iVar5 + 0x50);
  *puVar2 = 0;
  if ((param_9 == (char *)0x0) || (*param_9 == '\0')) {
    param_1 = 0;
    do {
      param_5 = 0x10;
      iVar6 = FUN_0055350f(param_3,param_4,puVar2,&param_5);
      if (iVar6 == 0) break;
      Sleep(100);
      param_1 = param_1 + 1;
    } while (param_1 < 0x14);
  }
  else {
    FID_conflict__StringCchCopyA_12(puVar2,0x10,param_9);
  }
  iVar6 = (param_2 + 2) * 0x30;
  if (param_10 == 0) {
    *(undefined1 *)(iVar6 + iVar4) = 0;
  }
  else {
    *(undefined1 *)(iVar6 + iVar4) = 1;
    *(undefined2 *)(iVar5 + 0x62) = 0xffff;
    *puVar1 = param_2;
    *(short *)(iVar4 + 0xc) = *(short *)(iVar4 + 0xc) + 1;
  }
  *(short *)(iVar4 + 8) = *(short *)(iVar4 + 8) + 1;
  return;
}


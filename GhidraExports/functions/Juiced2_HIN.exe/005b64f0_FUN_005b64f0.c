// FUN_005b64f0 at 005b64f0

void FUN_005b64f0(void)

{
  undefined8 *puVar1;
  int unaff_ESI;
  int iVar2;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  iVar2 = *(int *)(unaff_ESI + 0x20);
  if (iVar2 == 0) {
    FUN_005cc840(unaff_ESI + 100,(undefined8 *)(unaff_ESI + 0x2c));
    iVar2 = *(int *)(unaff_ESI + 0x100);
    if (iVar2 != *(int *)(unaff_ESI + 0x104)) {
      do {
        FUN_005b65e0(*(void **)(iVar2 + 4),(float *)(unaff_ESI + 0x2c));
        iVar2 = iVar2 + 8;
      } while (iVar2 != *(int *)(unaff_ESI + 0x104));
    }
  }
  else {
    puVar1 = (undefined8 *)
             FUN_0040d4db((void *)(unaff_ESI + 0x2c),
                          (float *)((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30
                                   + iVar2 + 100));
    puVar1 = (undefined8 *)FUN_005cc840(unaff_ESI + 100,puVar1);
    local_68 = *puVar1;
    iVar2 = *(int *)(unaff_ESI + 0x100);
    local_60 = puVar1[1];
    local_58 = puVar1[2];
    local_50 = puVar1[3];
    local_48 = puVar1[4];
    local_40 = puVar1[5];
    if (iVar2 != *(int *)(unaff_ESI + 0x104)) {
      do {
        FUN_005b65e0(*(void **)(iVar2 + 4),(float *)&local_68);
        iVar2 = iVar2 + 8;
      } while (iVar2 != *(int *)(unaff_ESI + 0x104));
      return;
    }
  }
  return;
}


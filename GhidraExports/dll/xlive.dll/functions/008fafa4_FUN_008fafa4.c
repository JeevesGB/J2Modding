// FUN_008fafa4 at 008fafa4

void __thiscall
FUN_008fafa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  uint uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uVar11;
  ushort uVar12;
  undefined4 local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_1;
  if (*(ushort *)(param_5 + 2) < 0x40) goto LAB_008fb362;
  local_30 = 0;
  puVar3 = (ushort *)FUN_008f6c69(*(undefined4 *)(param_5 + 8),&local_30);
  if (((puVar3 == (ushort *)0x0) || ((*puVar3 & 4) == 0)) || ((char)puVar3[1] != '\x03'))
  goto LAB_008fb362;
  iVar6 = 2;
  bVar10 = true;
  puVar7 = puVar3 + 0x24;
  piVar9 = (int *)(param_5 + 0x10);
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar10 = *(int *)puVar7 == *piVar9;
    puVar7 = puVar7 + 2;
    piVar9 = piVar9 + 1;
  } while (bVar10);
  if (((!bVar10) || ((*(uint *)(param_5 + 0xc) & 0xffffff00) == 0)) ||
     (((char)*(uint *)(param_5 + 0xc) != '\0' ||
      ((iVar6 = FUN_008fe8c6(param_5,param_6,0x5880), iVar6 == 0 || (*(short *)(iVar6 + 2) != 100)))
      ))) goto LAB_008fb362;
  iVar4 = FUN_009a7c84(iVar6 + 4,0);
  if ((iVar4 != 0) ||
     ((iVar4 = FUN_008fe8c6(param_5,param_6,0x5883), iVar4 == 0 ||
      (local_20 = (uint)*(ushort *)(iVar4 + 2), (local_20 - param_5) + iVar4 != param_6))))
  goto LAB_008fb362;
  piVar9 = *(int **)(local_24 + 0x444);
  if (piVar9 == (int *)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = (**(code **)(*piVar9 + 8))(piVar9,*(undefined4 *)(puVar3 + 100));
  }
  uVar1 = local_20;
  if (local_28 == 0) goto LAB_008fb362;
  local_20 = *(uint *)(puVar3 + 0x74);
  if (7 < local_20) {
    local_20 = 8;
  }
  iVar5 = (**(code **)(**(int **)(local_24 + 0x444) + 4))
                    (*(int **)(local_24 + 0x444),*(undefined4 *)(puVar3 + 100),puVar3 + 0x78,
                     local_20,local_1c,0x14,iVar4 + 4,uVar1 - 4);
  if (iVar5 == 0) goto LAB_008fb362;
  local_2c = (undefined4 *)(local_28 + 0xc0);
  iVar4 = FUN_009a6791(local_2c,0x10,param_5,iVar4 - param_5,0,0,0,0,local_1c,0x14);
  if (iVar4 == 0) goto LAB_008fb362;
  uVar2 = *(ushort *)(param_5 + 6);
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) != 0) {
      uVar2 = 0x18;
      uVar12 = 0x18;
      goto LAB_008fb14c;
    }
    if ((uVar2 & 4) == 0) goto LAB_008fb362;
    puVar3[0x5c] = 0x10;
    puVar3[0x5d] = 0x10;
    *puVar3 = *puVar3 & 0xfdff;
    local_20 = 0;
  }
  else {
    uVar2 = 8;
    uVar12 = 8;
LAB_008fb14c:
    puVar3[0x5c] = uVar2;
    puVar3[0x5d] = uVar12;
    *puVar3 = *puVar3 & 0xfdff;
    local_20 = 1;
  }
  *(undefined4 *)(puVar3 + 0x28) = *(undefined4 *)(param_5 + 0x18);
  *(undefined4 *)(puVar3 + 0x2a) = *(undefined4 *)(param_5 + 0x1c);
  FUN_008f7d07(puVar3,0,local_2c,0x10,local_28,local_28 + 0x60,iVar6 + 4,1);
  if (puVar3[0x5d] == 0x10) {
    FUN_008f5b33(puVar3 + 0x34,puVar3[0x5c],puVar3 + 0x24,0x10,(undefined4 *)(param_5 + 0x20),0x20,0
                );
    puVar8 = (undefined4 *)(param_5 + 0x20);
  }
  else {
    local_2c = (undefined4 *)(param_5 + 0x20);
    FUN_008f5b33(puVar3 + 0x34,puVar3[0x5c],puVar3 + 0x28,8,local_2c,0x20,0);
    puVar8 = local_2c;
  }
  iVar6 = local_24;
  if (*(short *)(param_5 + 0x3e) != 0) goto LAB_008fb362;
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_5 + 0xc);
  *(uint *)(puVar3 + 0x12) = (uint)*(ushort *)(param_5 + 0x3c) * 5;
  *(uint *)(puVar3 + 0x14) = (uint)*(ushort *)(param_5 + 0x3a) * 5;
  puVar7 = puVar3 + 0x66;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar7 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar7 = puVar7 + 2;
  }
  *(undefined4 *)(puVar3 + 0x70) = *(undefined4 *)(param_5 + 0x34);
  puVar3[0x72] = *(ushort *)(param_5 + 0x38);
  FUN_008fe5bc(puVar3 + 0x1a,0xffffffff);
  if (puVar3 == *(ushort **)(iVar6 + 0x44c)) {
    _Src = (void *)FUN_008fe8c6(param_5,param_6,0x5887);
    if ((_Src != (void *)0x0) && ((ushort)(*(ushort *)((int)_Src + 2) - 0x11c) < 0x801)) {
      local_2c = (undefined4 *)(uint)*(ushort *)((int)_Src + 2);
      if (((uint)(local_2c + -1) & 7) == 0) {
        uVar2 = puVar3[0x5c];
        if (uVar2 == 0x10) {
          uVar11 = 0x10;
          puVar7 = puVar3 + 0x24;
          uVar2 = 0x10;
        }
        else {
          uVar11 = 8;
          puVar7 = puVar3 + 0x28;
        }
        FUN_008f5b33(puVar3 + 0x34,uVar2,puVar7,uVar11,(int)_Src + 4,local_2c + -1,0);
        memcpy(*(void **)(iVar6 + 0xa0c),_Src,(size_t)local_2c);
        memset((void *)(*(int *)(iVar6 + 0xa0c) + 0x91c),0,300);
        *(undefined4 *)(iVar6 + 0x448) = 3;
        *(undefined1 *)(puVar3 + 1) = 5;
        goto LAB_008fb322;
      }
    }
    *(undefined4 *)(iVar6 + 0x448) = 6;
  }
LAB_008fb322:
  if ((char)puVar3[1] == '\x05') {
    if (local_20 != 0) {
      for (iVar6 = *(int *)(puVar3 + 0x16); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        FUN_008fe4f9();
      }
    }
  }
  else {
    FUN_008faf0a(local_30,puVar3,1,local_20);
  }
  FUN_008f61d9(local_30,param_2);
LAB_008fb362:
  FUN_0045228a();
  return;
}


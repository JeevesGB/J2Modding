// FUN_0088faeb at 0088faeb

uint __thiscall FUN_0088faeb(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != *(int *)(*(int *)(param_1 + 0x414) + 4)) goto LAB_0088fc3e;
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if ((bVar1 & 0xc) != 0xc) {
    param_2 = FUN_0086b92a(1,0x28);
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x418));
    uVar11 = 1;
    uVar10 = 0;
    uVar9 = 0;
    puVar4 = &param_2;
    uVar8 = 1;
    uVar3 = FUN_0086b94c(0x39);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar8,puVar4,uVar9,uVar10,uVar11);
    return 0;
  }
  puVar4 = (undefined4 *)FUN_0088f3af();
  iVar5 = *(int *)(param_1 + 0x414);
  if (puVar4 == (undefined4 *)0x0) {
    if ((*(int *)(iVar5 + 0x44) == 0) ||
       (((*(int *)(iVar5 + 8) == 0 || (iVar5 = FUN_00889e93(*(undefined4 *)(iVar5 + 4)), iVar5 != 1)
         ) && ((*(int *)(*(int *)(param_1 + 0x414) + 8) != 0 ||
               (iVar5 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x414) + 4)), iVar5 != 0))))
       )) goto LAB_0088fc3e;
    uVar6 = FUN_00542e4a(*(undefined4 *)(DAT_00a799b4 + 0x58),0x62,0xfffe0854,0,0,0,0,0,0,0,0);
    bVar7 = false;
    if (uVar6 == 0) goto LAB_0088fc3e;
LAB_0088fc2b:
    if (!bVar7 && -1 < (int)uVar6) {
      uVar6 = uVar6 & 0xffff | 0x80070000;
    }
  }
  else {
    iVar5 = FUN_00889e93(*(undefined4 *)(iVar5 + 4));
    if (iVar5 < 1) goto LAB_0088fc3e;
    iVar5 = wcsncmp((wchar_t *)(puVar4 + 0x82),L"custom_",7);
    if (iVar5 != 0) {
      uVar6 = FUN_00542e4a(*(undefined4 *)(DAT_00a799b4 + 0x58),0x22,*puVar4,puVar4[2],puVar4[3],0,0
                           ,0,0,0,0);
      bVar7 = uVar6 == 0;
      goto LAB_0088fc2b;
    }
    uVar6 = FUN_0088f9da(puVar4 + 0x82,puVar4 + 4);
  }
  local_8 = uVar6;
  if ((int)uVar6 < 0) {
    return uVar6;
  }
LAB_0088fc3e:
  FUN_0088f381();
  return local_8;
}


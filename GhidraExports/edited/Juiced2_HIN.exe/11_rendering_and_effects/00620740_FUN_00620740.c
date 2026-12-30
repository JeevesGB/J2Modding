// FUN_00620740 at 00620740

/* WARNING: Removing unreachable block (ram,0x006208b7) */

undefined4 * FUN_00620740(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_ESI;
  int *piVar8;
  int *unaff_EDI;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int iStack_1c;
  
  local_40 = 0;
  param_1[2] = &PTR_00737b54;
  param_1[1] = &DAT_00737b5c;
  param_1[0xb] = jet::public_interface::IInterface::vftable;
  param_1[0xc] = 0x4001;
  FUN_0061f5b0();
  *param_1 = jet::internal::CTexture_EnvMap::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_EnvMap::vftable;
  piVar6 = param_1 + 8;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x24;
  FUN_005f7b00();
  FUN_005d2360();
  iVar4 = *(int *)(DAT_007d472c + 0x7a0);
  piVar8 = (int *)(DAT_007d472c + 0x7a0);
  if (iVar4 != *piVar6) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = *piVar6;
    *piVar6 = *piVar8;
    if (iVar4 != 0) {
      FUN_005a0220();
    }
  }
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  iVar4 = FUN_0056e300(pcVar2 + (5 - (int)(param_3 + 1)),0x10,0,0,(undefined4 *)(puVar3 + 8));
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar4 - (int)param_3] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = param_3;
  do {
    pcVar5 = pcVar2;
    pcVar2 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  builtin_strncpy(pcVar5 + (iVar4 - (int)(param_3 + 1)) + 1,".dds",4);
  (pcVar5 + 1)[iVar4 + (4 - (int)(param_3 + 1))] = '\0';
  (**(code **)(*(int *)*param_2 + 8))(&local_44,iVar4,0);
  if (unaff_EDI == (int *)0x0) {
    FUN_0056e3b0(iVar4);
    InterlockedExchangeAdd((LONG *)(*(int *)(param_1[2] + 4) + 0xc + (int)param_1),0x40000000);
    FUN_004320d2();
    return param_1;
  }
  FUN_0056e3b0(iVar4);
  unaff_EDI[3] = unaff_EDI[3] + 1;
  D3DXGetImageInfoFromFileInMemory(unaff_EDI[1],unaff_EDI[2],auStack_30);
  unaff_EDI[3] = unaff_EDI[3] + -1;
  if (iStack_1c == 5) {
    unaff_EDI[3] = unaff_EDI[3] + 1;
    piVar6 = FUN_00613490((int *)&stack0xffffffb4,(void *)unaff_EDI[1],(int *)unaff_EDI[2]);
    iVar4 = *piVar6;
    if (iVar4 == param_1[9]) goto LAB_00620974;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = param_1[9];
    param_1[9] = *piVar6;
  }
  else {
    unaff_EDI[3] = unaff_EDI[3] + 1;
    piVar6 = FUN_00613530((int *)&stack0xffffffb4,(void *)unaff_EDI[1],(int *)unaff_EDI[2]);
    iVar4 = *piVar6;
    if (iVar4 == param_1[9]) goto LAB_00620974;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    iVar4 = param_1[9];
    param_1[9] = *piVar6;
  }
  if (iVar4 != 0) {
    FUN_005a0220();
  }
LAB_00620974:
  FUN_005f8c70();
  unaff_EDI[3] = unaff_EDI[3] + -1;
  local_44 = 2;
  local_40 = 2;
  uStack_3c = 3;
  uStack_38 = 3;
  uStack_34 = 0;
  FUN_0061c950((int *)&stack0xffffffb4,(int *)&stack0xffffffb8);
  FUN_005fe580((int *)&stack0xffffffb4);
  if ((unaff_ESI != (int *)0x0) &&
     (uVar7 = InterlockedDecrement(unaff_ESI + 1), (uVar7 & 0x3fff) == 0)) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EDI != (int *)0x0) {
    piVar6 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}


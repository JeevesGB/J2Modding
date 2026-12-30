// FUN_00575a00 at 00575a00

undefined4 * FUN_00575a00(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  puVar4 = param_1;
  uVar7 = DAT_0076babc;
  puVar3 = DAT_0076bab8;
  param_1[1] = &DAT_0072f348;
  param_1[0x14] = jet::public_interface::IInterface::vftable;
  param_1[0x15] = 0x4001;
  iVar2 = param_1[1];
  param_1 = puVar3;
  *puVar4 = jet::public_interface::IEngine::vftable;
  *(undefined ***)(*(int *)(iVar2 + 4) + 4 + (int)puVar4) = jet::public_interface::IEngine::vftable;
  _strncpy((char *)(puVar4 + 2),&DAT_00778880,0x20);
  *puVar4 = jet::internal::CEngine::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) = jet::internal::CEngine::vftable;
  *(int *)(*(int *)(puVar4[1] + 4) + (int)puVar4) = *(int *)(puVar4[1] + 4) + -0x4c;
  puVar4[0x11] = 0;
  pcVar6 = &DAT_00778880;
  do {
    pcVar8 = pcVar6;
    pcVar6 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  piVar5 = FUN_00571db0();
  pcVar6 = (char *)FUN_0056e300(pcVar8 + -0x77887f,0x10,0,0,piVar5);
  puVar4[0x12] = pcVar6;
  pcVar8 = &DAT_00778880;
  do {
    cVar1 = *pcVar8;
    *pcVar6 = cVar1;
    pcVar8 = pcVar8 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  puVar4[0xf] = param_2;
  puVar4[0xc] = 0;
  puVar4[0xd] = param_1;
  puVar4[0xe] = uVar7;
  puVar4[0x10] = 3;
  FUN_00694c90((int *)&param_1);
  FUN_00576620();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f130();
  }
  uVar7 = FUN_00575990();
  puVar4[0xb] = uVar7;
  puVar4[10] = 1;
  return puVar4;
}


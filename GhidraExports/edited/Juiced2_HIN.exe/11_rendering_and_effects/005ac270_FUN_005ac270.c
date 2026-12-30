// FUN_005ac270 at 005ac270

void __fastcall FUN_005ac270(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = DAT_007a0f48;
  if (DAT_007a0f48 != 0) {
    iVar1 = *(int *)(param_2 + 0x58);
    fVar3 = ((-0.0 - *(float *)(iVar1 + 0x78)) + (-0.0 - *(float *)(iVar1 + 0x70))) * 0.0 +
            (-0.0 - *(float *)(iVar1 + 0x74));
    if (*(int *)(iVar1 + 0x180) != 0) {
      fVar5 = *(float *)(iVar1 + 0x24) * 0.5;
      fVar6 = *(float *)(iVar1 + 0x28) * 0.5;
      fVar3 = *(float *)(iVar1 + 0x20) * 0.5;
      fVar7 = (*(float *)(iVar1 + 0x24) + fVar5) * DAT_0078b7c4;
      fVar8 = (*(float *)(iVar1 + 0x28) + fVar6) * DAT_0078b7c4;
      fVar4 = fVar3 * DAT_0078b7c4;
      fVar5 = fVar5 * DAT_0078b7c4;
      fVar6 = fVar6 * DAT_0078b7c4;
      *(float *)(DAT_007a0f48 + 0xb4) = (*(float *)(iVar1 + 0x20) + fVar3) * DAT_0078b7c4;
      *(float *)(iVar2 + 0xb8) = fVar7;
      *(float *)(iVar2 + 0xbc) = fVar8;
      *(float *)(iVar2 + 0xc4) = fVar4;
      *(float *)(iVar2 + 200) = fVar5;
      *(float *)(iVar2 + 0xcc) = fVar6;
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      *(undefined4 *)(iVar2 + 0xc0) = 0;
      return;
    }
    fVar4 = (*(float *)(iVar1 + 0x24) + *(float *)(iVar1 + 0x44) * fVar3) * DAT_0078b7c4;
    fVar5 = (*(float *)(iVar1 + 0x28) + *(float *)(iVar1 + 0x48) * fVar3) * DAT_0078b7c4;
    fVar6 = *(float *)(iVar1 + 0x20) * DAT_0078b7c4;
    fVar7 = *(float *)(iVar1 + 0x24) * DAT_0078b7c4;
    fVar8 = *(float *)(iVar1 + 0x28) * DAT_0078b7c4;
    *(float *)(DAT_007a0f48 + 0xb4) =
         (*(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x40) * fVar3) * DAT_0078b7c4;
    *(float *)(iVar2 + 0xb8) = fVar4;
    *(float *)(iVar2 + 0xbc) = fVar5;
    *(float *)(iVar2 + 0xc4) = fVar6;
    *(float *)(iVar2 + 200) = fVar7;
    *(float *)(iVar2 + 0xcc) = fVar8;
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    *(undefined4 *)(iVar2 + 0xc0) = 0;
  }
  return;
}


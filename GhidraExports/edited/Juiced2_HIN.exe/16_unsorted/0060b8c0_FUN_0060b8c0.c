// FUN_0060b8c0 at 0060b8c0

void __thiscall
FUN_0060b8c0(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int *param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int unaff_ESI;
  float *unaff_EDI;
  
  *(int *)(unaff_ESI + 4) = param_1;
  *(undefined4 *)(unaff_ESI + 8) = param_2;
  FUN_0060b7a0(this,(undefined8 *)unaff_EDI);
  *(undefined4 *)(unaff_ESI + 0xc0) = param_4;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_3;
  *(undefined4 *)(unaff_ESI + 200) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(unaff_ESI + 0xcc) = param_7;
  *(undefined4 *)(unaff_ESI + 0xd0) = param_8;
  iVar6 = *param_6;
  if (*(uint *)(iVar6 + 0xc4) < DAT_007698c0) {
    if (*(uint *)(iVar6 + 200) < DAT_007698c0) {
      uVar5 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200));
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  iVar6 = uVar5 * 0x30 + iVar6 + 100;
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x14))(param_2);
  fVar1 = pfVar4[2];
  fVar2 = pfVar4[1];
  fVar3 = *pfVar4;
  *(float *)(unaff_ESI + 0xd4) =
       *(float *)(iVar6 + 0x28) *
       (unaff_EDI[8] * fVar3 + unaff_EDI[9] * fVar2 + unaff_EDI[10] * fVar1 + unaff_EDI[0xb]) +
       *(float *)(iVar6 + 0x18) *
       (unaff_EDI[4] * fVar3 + unaff_EDI[5] * fVar2 + unaff_EDI[6] * fVar1 + unaff_EDI[7]) +
       *(float *)(iVar6 + 8) *
       (unaff_EDI[1] * fVar2 + unaff_EDI[2] * fVar1 + fVar3 * *unaff_EDI + unaff_EDI[3]);
  return;
}


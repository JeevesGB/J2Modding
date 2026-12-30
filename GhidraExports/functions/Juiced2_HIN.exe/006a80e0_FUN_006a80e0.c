// FUN_006a80e0 at 006a80e0

undefined4 __fastcall FUN_006a80e0(float *param_1)

{
  int in_EAX;
  int iVar1;
  float *unaff_EDI;
  float fVar2;
  float fVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  local_24 = *unaff_EDI;
  local_20 = unaff_EDI[1];
  local_1c = unaff_EDI[2];
  local_14 = unaff_EDI[4];
  local_10 = unaff_EDI[5];
  local_c = unaff_EDI[6];
  iVar1 = FUN_006a7970(param_1,&local_24);
  if (((iVar1 != 0) && (fVar2 = *(float *)(in_EAX + 0x20), 0.0 <= fVar2)) && (fVar2 <= unaff_EDI[8])
     ) {
    fVar2 = unaff_EDI[8] - fVar2;
    *(float *)(in_EAX + 0x20) = fVar2;
    fVar3 = unaff_EDI[6] * *(float *)(in_EAX + 0x18) + unaff_EDI[5] * *(float *)(in_EAX + 0x14) +
            unaff_EDI[4] * *(float *)(in_EAX + 0x10);
    if (0.0 < fVar3) {
      *(float *)(in_EAX + 0x20) = (unaff_EDI[8] - fVar2) * fVar3;
      return 1;
    }
    *(float *)(in_EAX + 0x20) = -0.0 - fVar2 * fVar3;
    return 1;
  }
  return 0;
}


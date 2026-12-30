// FUN_005ad4f0 at 005ad4f0

void __fastcall FUN_005ad4f0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *in_EAX;
  float fVar8;
  
  iVar6 = *(int *)(param_2 + 0x5c);
  if (iVar6 != 0) {
    fVar1 = *(float *)(param_2 + 100);
    fVar2 = *(float *)(iVar6 + 0x74);
    fVar3 = *(float *)(iVar6 + 0x78);
    iVar7 = *(int *)(param_2 + 0x58);
    fVar4 = *(float *)(iVar7 + 0x74);
    fVar5 = *(float *)(iVar7 + 0x78);
    fVar8 = 1.0 - fVar1;
    *in_EAX = *(float *)(iVar7 + 0x70) * fVar8 + *(float *)(iVar6 + 0x70) * fVar1;
    in_EAX[1] = fVar4 * fVar8 + fVar2 * fVar1;
    in_EAX[2] = fVar5 * fVar8 + fVar3 * fVar1;
    return;
  }
  iVar6 = *(int *)(param_2 + 0x58);
  *in_EAX = *(float *)(iVar6 + 0x70);
  in_EAX[1] = *(float *)(iVar6 + 0x74);
  in_EAX[2] = *(float *)(iVar6 + 0x78);
  return;
}


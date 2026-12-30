// FUN_00686d40 at 00686d40

void __fastcall FUN_00686d40(int param_1,float *param_2)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = param_2[0xb] - DAT_007967f8;
  local_14 = param_2[0xc] - DAT_007967f8;
  local_10 = param_2[0xd] - DAT_007967f8;
  local_28 = (float *)(param_2[0xe] + DAT_007967f8);
  local_24 = param_2[0xf] + DAT_007967f8;
  local_20 = param_2[0x10] + DAT_007967f8;
  cVar1 = FUN_005b0f50((float *)&local_28,&local_18);
  if (CONCAT31(extraout_var,cVar1) != 0) {
    iVar3 = *(int *)(param_1 + 0xb0);
    iVar4 = iVar3 + 100;
    if (*(uint *)(iVar3 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar3 + 200) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    iVar3 = uVar2 * 0x30;
    fVar6 = *(float *)(iVar3 + 0xc + iVar4) - *param_2;
    fVar8 = *(float *)(iVar3 + 0x2c + iVar4) - param_2[2];
    fVar7 = *(float *)(iVar3 + 0x1c + iVar4) - param_2[1];
    fVar5 = FUN_0040d196(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    local_24 = (float)fVar5;
    local_28 = param_2;
    FUN_0060fa50();
  }
  return;
}


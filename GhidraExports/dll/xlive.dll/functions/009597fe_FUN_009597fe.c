// FUN_009597fe at 009597fe

undefined4 __thiscall FUN_009597fe(undefined4 *param_1,float *param_2,undefined4 *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined1 local_70 [48];
  float local_40;
  float local_3c;
  undefined4 uStack_38;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  undefined1 local_1c [4];
  float local_18;
  undefined4 local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  FUN_00938eed(param_1[1],&local_34);
  FUN_00953124(param_1[1],local_1c,&local_18);
  local_28 = (float)param_1[5] + local_34;
  uStack_20 = uStack_2c;
  local_24 = (float)param_1[6] + local_30;
  uVar1 = param_1[7];
  uVar3 = FUN_0089d72b(param_1[3]);
  local_8 = uVar1;
  if (uVar3 < uVar1) {
    local_8 = FUN_0089d72b(param_1[3]);
  }
  local_c = FUN_00937f8a(param_1[3],DAT_00ab6150);
  if (local_c == 0) {
    uVar4 = 0x80004005;
  }
  else {
    if ((param_1[10] == 0) || (param_1[10] == 2)) {
      while( true ) {
        FUN_009569d5(local_8,1,&local_14);
        FUN_00959733(&local_28,&local_14,local_70);
        FUN_009596e1(*param_1,local_70);
        cVar2 = FUN_0095978d(local_70);
        pfVar5 = &local_28;
        if (cVar2 != '\0') break;
        local_40 = local_28;
        local_3c = (local_30 - ((float)param_1[6] - local_18)) - local_10;
        uStack_38 = uStack_20;
        FUN_00959733(&local_40,&local_14,local_70);
        FUN_009596e1(*param_1,local_70);
        cVar2 = FUN_0095978d(local_70);
        if (cVar2 != '\0') {
          pfVar5 = &local_40;
          break;
        }
        if (local_8 == 0) {
          pfVar5 = &local_28;
          break;
        }
        local_8 = local_8 - 1;
      }
      *param_2 = *pfVar5;
      param_2[1] = pfVar5[1];
      param_2[2] = pfVar5[2];
      *param_3 = local_14;
      param_3[1] = local_10;
    }
    uVar4 = 0;
  }
  return uVar4;
}


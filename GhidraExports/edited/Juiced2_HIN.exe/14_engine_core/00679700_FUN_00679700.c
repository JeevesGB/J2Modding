// FUN_00679700 at 00679700

void __thiscall FUN_00679700(void *this,int param_1,undefined8 *param_2,int param_3,float *param_4)

{
  int in_EAX;
  undefined8 *puVar1;
  uint uVar2;
  float local_64;
  float fStack_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float local_3c;
  float fStack_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  FUN_00679940(param_1,this,in_EAX);
  local_54 = (float)param_2[param_3 * 6 + 2];
  local_64 = (float)param_2[param_3 * 6];
  local_44 = (float)param_2[param_3 * 6 + 4];
  fStack_50 = (float)((ulonglong)param_2[param_3 * 6 + 2] >> 0x20);
  fStack_60 = (float)((ulonglong)param_2[param_3 * 6] >> 0x20);
  local_5c = (float)param_2[param_3 * 6 + 1];
  local_4c = (float)param_2[param_3 * 6 + 3];
  local_14 = CONCAT44(local_4c,local_5c);
  fStack_40 = (float)((ulonglong)param_2[param_3 * 6 + 4] >> 0x20);
  local_3c = (float)param_2[param_3 * 6 + 5];
  fStack_38 = (float)((ulonglong)param_2[param_3 * 6 + 5] >> 0x20);
  fStack_48 = (float)((ulonglong)param_2[param_3 * 6 + 3] >> 0x20);
  fStack_58 = (float)((ulonglong)param_2[param_3 * 6 + 1] >> 0x20);
  local_34 = CONCAT44(local_54,local_64);
  local_2c = CONCAT44(-0.0 - (fStack_38 * local_44 + fStack_48 * local_54 + fStack_58 * local_64),
                      local_44);
  local_24 = CONCAT44(fStack_50,fStack_60);
  local_1c = CONCAT44(-0.0 - (fStack_38 * fStack_40 + fStack_48 * fStack_50 + fStack_58 * fStack_60)
                      ,fStack_40);
  local_c = CONCAT44(-0.0 - (fStack_38 * local_3c + fStack_48 * local_4c + fStack_58 * local_5c),
                     local_3c);
  puVar1 = (undefined8 *)FUN_0040d4db(&local_34,param_4);
  local_34 = *puVar1;
  local_2c = puVar1[1];
  local_24 = puVar1[2];
  local_1c = puVar1[3];
  local_14 = puVar1[4];
  local_c = puVar1[5];
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 != 0) {
    do {
      puVar1 = (undefined8 *)FUN_0040d4db(param_2,(float *)&local_34);
      *param_2 = *puVar1;
      param_2[1] = puVar1[1];
      param_2[2] = puVar1[2];
      param_2[3] = puVar1[3];
      param_2[4] = puVar1[4];
      param_2[5] = puVar1[5];
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 6;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2));
  }
  return;
}


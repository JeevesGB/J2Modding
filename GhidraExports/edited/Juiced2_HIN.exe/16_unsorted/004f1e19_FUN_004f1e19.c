// FUN_004f1e19 at 004f1e19

void __thiscall FUN_004f1e19(void *this,int param_1)

{
  double *pdVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  puVar2 = (undefined4 *)
           (*(int *)(*(int *)(DAT_007992bc + 0x5c) + 200 + in_EAX * 0x10) + (int)this * 0x20);
  local_18 = *puVar2;
  local_14 = puVar2[1];
  local_10 = puVar2[2];
  local_48 = 0x3f800000;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  FUN_0040d3ff((float)puVar2[5]);
  pdVar1 = *(double **)(param_1 + 0x14);
  local_3c = local_18;
  local_2c = local_14;
  local_1c = local_10;
  if (pdVar1 != (double *)0x0) {
    FUN_005b69d0((undefined8 *)&local_48);
    FUN_0068ccc0(pdVar1);
  }
  return;
}


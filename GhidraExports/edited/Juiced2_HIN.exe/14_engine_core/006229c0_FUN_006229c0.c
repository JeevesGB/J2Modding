// FUN_006229c0 at 006229c0

bool __fastcall FUN_006229c0(void *param_1)

{
  float fVar1;
  char cVar2;
  int in_EAX;
  undefined3 extraout_var;
  double dVar3;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = *(float *)(in_EAX + 0x164);
  dVar3 = (double)(*(float *)(in_EAX + 0x15c) * 0.017453292);
  FUN_006d2635(param_1);
  local_10 = (float)dVar3 * fVar1;
  local_20 = -0.0 - local_10;
  local_18 = 0;
  local_1c = local_20;
  local_c = local_10;
  local_8 = fVar1;
  cVar2 = FUN_005b0a30(&local_20,&local_10,&local_20);
  return CONCAT31(extraout_var,cVar2) != 0;
}


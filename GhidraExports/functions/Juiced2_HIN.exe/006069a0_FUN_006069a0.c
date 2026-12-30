// FUN_006069a0 at 006069a0

void __fastcall FUN_006069a0(float *param_1,int param_2)

{
  float *unaff_ESI;
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND(*param_1);
  **(undefined4 **)(param_2 + 8) = local_8;
  local_8 = (undefined4)(longlong)ROUND(param_1[1]);
  *(undefined4 *)(*(int *)(param_2 + 8) + 4) = local_8;
  local_8 = (undefined4)(longlong)ROUND(*unaff_ESI - *param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 8) = local_8;
  local_8 = (undefined4)(longlong)ROUND(unaff_ESI[1] - param_1[1]);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0xc) = local_8;
  return;
}


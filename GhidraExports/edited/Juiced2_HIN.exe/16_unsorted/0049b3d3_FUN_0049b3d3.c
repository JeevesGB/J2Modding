// FUN_0049b3d3 at 0049b3d3

void __fastcall FUN_0049b3d3(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  float fVar4;
  float local_8;
  
  fVar4 = 0.0;
  if ((((0.0 <= (float)param_1[5]) && ((float)param_1[5] <= 2000.0)) &&
      (FUN_0048b23b((void *)*param_1,&local_8), 0.8 <= fVar4)) &&
     ((-2.235 <= local_8 || (local_8 <= 0.447)))) {
    iVar1 = *(int *)(*param_1 + 0x14);
    piVar3 = FUN_00414bc8(extraout_ECX);
    local_8 = *(float *)(*(int *)(*piVar3 + 0x14) + 8);
    piVar3 = FUN_00414bc8(extraout_ECX_00);
    iVar2 = *piVar3;
    FUN_0040e148(iVar1);
    FUN_00485720(iVar2);
  }
  return;
}


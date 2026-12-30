// FUN_006b4d38 at 006b4d38

void __cdecl FUN_006b4d38(uint *param_1,uint param_2)

{
  FUN_006b3dc2(param_1);
  *(uint *)param_1[3] = param_2 & 0xfffffff;
  *param_1 = (uint)(*(int *)param_1[3] != 0);
  return;
}


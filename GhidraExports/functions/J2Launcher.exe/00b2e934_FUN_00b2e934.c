// FUN_00b2e934 at 00b2e934

void __fastcall FUN_00b2e934(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      if (param_1 == 0) {
        local_c = (_ATL_MODULE70 *)0x0;
      }
      else {
        local_c = (_ATL_MODULE70 *)(param_1 + 4);
      }
      ATL::AtlCallTermFunc(local_c);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(undefined4 *)(param_1 + 0x28));
    }
    FUN_00b2e9b4();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


// FUN_0084cfc4 at 0084cfc4

void __fastcall FUN_0084cfc4(undefined4 *param_1)

{
  undefined4 *local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d2c8d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = WebCache::vftable;
  local_4 = 0;
  local_14[0] = param_1;
  FUN_0084c842(*(undefined4 *)(param_1[2] + 4));
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  param_1[3] = 0;
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  local_4 = 0xffffffff;
  FUN_0084ce60(local_14,param_1 + 1,*(undefined4 *)param_1[2],param_1 + 1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_1[2]);
}


// FUN_008642ad at 008642ad

void __fastcall FUN_008642ad(undefined4 *param_1)

{
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4987;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = BaseLspProvider::vftable;
  param_1[1] = BaseLspProvider::vftable;
  local_4 = 1;
  FUN_008640be(local_14,param_1 + 0x17,*(undefined4 *)param_1[0x18],param_1 + 0x17,
               (undefined4 *)param_1[0x18]);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(param_1[0x18]);
}


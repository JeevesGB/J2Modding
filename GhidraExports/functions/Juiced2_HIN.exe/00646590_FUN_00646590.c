// FUN_00646590 at 00646590

void __fastcall
FUN_00646590(void *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_stack_ffffffb0;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (0x400 < (int)(param_2 - (int)param_1 & 0xffffffc0)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      puVar1 = (undefined4 *)FUN_00646800((int)param_1);
      FUN_0042a38b(&stack0xffffffb0,puVar1);
      FUN_0040c924(local_40);
      local_30 = puVar1[8];
      local_28 = puVar1[10];
      local_24 = puVar1[0xb];
      local_20 = puVar1[0xc];
      pvVar2 = (void *)FUN_00646870(param_1,param_5,in_stack_ffffffb0);
      local_20 = 0x64663e;
      FUN_00646590(pvVar2,param_2,0,param_4,param_5);
      param_2 = (uint)pvVar2;
      if ((int)((int)pvVar2 - (int)param_1 & 0xffffffc0U) < 0x401) {
        return;
      }
    }
    local_20 = 0x646664;
    FUN_00646c10((int)param_1,param_2,param_5);
  }
  return;
}


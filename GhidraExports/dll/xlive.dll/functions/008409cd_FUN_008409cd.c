// FUN_008409cd at 008409cd

void FUN_008409cd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 *param_15)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d1fbc;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_48;
  ExceptionList = &local_c;
  local_3c = param_9;
  local_48 = param_7;
  local_44 = param_10;
  local_40 = param_15;
  if (DAT_00a63f48 != (int *)0x0) {
    (**(code **)(*DAT_00a63f48 + 0x5c))(param_2,DAT_00a647e0 ^ (uint)&stack0xffffffa8);
    cVar3 = (**(code **)(*DAT_00a63f48 + 0xb0))();
    if (cVar3 != '\0') {
      ppuStack_38 = Ref<class_ITask,class_ITask>::vftable;
      piStack_34 = (int *)0x0;
      auStack_30[0] = 0;
      uStack_4 = 0;
      iVar4 = (**(code **)(*DAT_00a63f48 + 0x50))
                        (param_1,param_3,param_4,param_5,param_6,local_48,param_8,local_3c,local_44,
                         param_11,param_12,param_13,param_14,&ppuStack_38);
      piVar2 = piStack_34;
      puVar1 = local_40;
      if (iVar4 < 0) {
        uStack_4 = 0xffffffff;
        ppuStack_38 = Ref<class_ITask,class_ITask>::vftable;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
      }
      else {
        if (local_40 != (undefined4 *)0x0) {
          (**(code **)*piStack_34)(&DAT_004365b0);
          *puVar1 = piVar2;
        }
        uStack_4 = 0xffffffff;
        ppuStack_38 = Ref<class_ITask,class_ITask>::vftable;
        if (piStack_34 != (int *)0x0) {
          (**(code **)(*piStack_34 + 4))(auStack_30);
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}


// FUN_0099db7b at 0099db7b

int __thiscall FUN_0099db7b(int *param_1,LPCSTR param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_8;
  
  iVar1 = FUN_00543191(0x114);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0099d383();
  }
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    local_8 = FUN_0099d658(param_2);
    if (-1 < local_8) {
      iVar1 = (param_3 >> 1) + 1;
      *param_1 = (int)puVar2;
      puVar2 = (undefined4 *)*puVar2;
      uVar3 = FUN_0099d352(param_3,iVar1);
      local_8 = (*(code *)*puVar2)(uVar3);
      if (-1 < local_8) {
        **(undefined4 **)(*param_1 + 4) = 0x58444246;
        *(undefined4 *)(*(int *)(*param_1 + 4) + 4) = 0x10000;
        *(uint *)(*(int *)(*param_1 + 4) + 8) = param_3;
        *(undefined4 *)(*(int *)(*param_1 + 4) + 0xc) = 0;
        *(int *)(*(int *)(*param_1 + 4) + 0x10) = iVar1;
        *(undefined4 *)(*(int *)(*param_1 + 4) + 0x14) = 1;
        puVar2 = (undefined4 *)FUN_0099db5e();
        *puVar2 = 0;
        puVar2[1] = 0xffffffff;
        local_8 = FUN_0099d5b3();
        if (-1 < local_8) {
          return local_8;
        }
      }
    }
  }
  FUN_0099d22f();
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
    DeleteFileA(param_2);
  }
  return local_8;
}


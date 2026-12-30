// FUN_0090cacf at 0090cacf

void __thiscall FUN_0090cacf(int *param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 0xc))(param_2);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 7;
    if ((*(int *)(puVar1 + 8) != *param_3) || (*(int *)(puVar1 + 0xc) != param_3[1])) {
      *(int *)(puVar1 + 8) = *param_3;
      *(int *)(puVar1 + 0xc) = param_3[1];
      FUN_0090c898(param_2);
    }
  }
  return;
}


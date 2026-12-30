// FUN_009c5354 at 009c5354

undefined4 __thiscall FUN_009c5354(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x27) {
    uVar1 = (**(code **)(*param_1 + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


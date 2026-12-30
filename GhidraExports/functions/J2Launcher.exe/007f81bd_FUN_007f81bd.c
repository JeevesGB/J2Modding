// FUN_007f81bd at 007f81bd

bool __thiscall FUN_007f81bd(int param_1,int param_2,void *param_3,size_t param_4)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = param_2 + param_4 <= *(uint *)(param_1 + 0x1c);
    if (bVar1) {
      FID_conflict__memcpy((void *)(*(int *)(param_1 + 0x18) + param_2),param_3,param_4);
    }
  }
  return bVar1;
}


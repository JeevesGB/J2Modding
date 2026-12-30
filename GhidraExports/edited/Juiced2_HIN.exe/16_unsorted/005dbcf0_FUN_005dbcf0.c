// FUN_005dbcf0 at 005dbcf0

void FUN_005dbcf0(int param_1,uint param_2)

{
  int iVar1;
  int in_EAX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (in_EAX != 0) {
    local_4 = (float)(param_2 >> 0x18) * 0.003921569;
    local_10 = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
    local_c = (float)(param_2 >> 8 & 0xff) * 0.003921569;
    iVar1 = *(int *)(param_1 + 0x1c);
    local_8 = (float)(param_2 & 0xff) * 0.003921569;
    FUN_005dd930(&local_10);
    *(undefined4 *)(iVar1 + 0x40) = 1;
  }
  return;
}


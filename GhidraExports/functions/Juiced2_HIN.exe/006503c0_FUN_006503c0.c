// FUN_006503c0 at 006503c0

void FUN_006503c0(int param_1,int param_2)

{
  int *this;
  int iVar1;
  
  iVar1 = param_2;
  this = (int *)(*(int *)(param_1 + 0x1004) + 0x168);
  FUN_00524444(this,&param_2);
  if (param_1 != *this) {
    *(uint *)(param_1 + 0x10e4) =
         *(uint *)(param_1 + 0x10e4) ^ (iVar1 << 10 ^ *(uint *)(param_1 + 0x10e4)) & 0x3c00;
  }
  return;
}


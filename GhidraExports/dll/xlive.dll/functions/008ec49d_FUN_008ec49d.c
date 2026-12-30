// FUN_008ec49d at 008ec49d

int FUN_008ec49d(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  void *_Src;
  uint uVar3;
  int local_8;
  
  if (param_2 == 0) {
    local_8 = -0x7ff8ffa9;
  }
  else {
    uVar2 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar2 <= param_3) {
      puVar1 = (undefined4 *)(param_2 + 0x10);
      _Src = (void *)*puVar1;
      uVar3 = uVar2;
      do {
        uVar3 = uVar3 + *(int *)(param_2 + 4);
        *(uint *)(param_2 + 8) = uVar3;
      } while (uVar3 <= param_3);
      local_8 = FUN_00543057(param_1,uVar3 * 0xc,puVar1);
      if (local_8 < 0) {
        *puVar1 = _Src;
        return local_8;
      }
      memset((void *)*puVar1,0,*(int *)(param_2 + 8) * 0xc);
      memcpy_s((void *)*puVar1,uVar2 * 0xc,_Src,uVar2 * 0xc);
      FUN_005430c2(_Src);
    }
    *param_4 = param_3 * 0xc + *(int *)(param_2 + 0x10);
  }
  return local_8;
}


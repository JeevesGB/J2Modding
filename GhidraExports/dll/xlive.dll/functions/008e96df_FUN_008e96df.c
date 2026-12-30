// FUN_008e96df at 008e96df

int FUN_008e96df(uint param_1,uint param_2,int param_3,int param_4,int *param_5,int param_6,
                undefined4 param_7,int param_8)

{
  void *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  size_t _Size;
  uint uVar4;
  int local_8;
  
  if (param_1 < 4) {
    if ((((param_2 == 0) || (param_3 == 0)) || (param_5 == (int *)0x0)) ||
       (((*param_5 == 0 || (param_6 == 0)) || (param_8 == 0)))) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      _Size = param_2 * 0x10 + 0x88;
      _Dst = (void *)FUN_00543191(_Size);
      if (_Dst == (void *)0x0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        memset(_Dst,0,_Size);
        uVar1 = FUN_008e95f9();
        local_8 = (int)_Dst + 0x6c;
        if (local_8 == 0) {
          local_8 = 0;
        }
        else {
          FUN_008e7eab(0x66);
        }
        puVar3 = (undefined2 *)((int)_Dst + 0x88);
        FUN_008e75fa(1 << ((byte)param_1 & 0x1f));
        FUN_008e7e56(param_2);
        if (param_4 != 0) {
          FUN_008e7b06(1);
        }
        uVar4 = 0;
        if (param_2 != 0) {
          do {
            if (puVar3 != (undefined2 *)0x0) {
              *(undefined4 *)(puVar3 + 2) = 0;
              *(undefined4 *)(puVar3 + 4) = 0;
              *(undefined4 *)(puVar3 + 6) = 0;
              *puVar3 = 0;
              puVar3[1] = 0;
            }
            FUN_008e7e76(0x38);
            FUN_008e7e86(0x3e9);
            FUN_008d47a9(0);
            FUN_00957519(*(undefined4 *)(param_3 + uVar4 * 8),
                         *(undefined4 *)(param_3 + 4 + uVar4 * 8));
            puVar3 = puVar3 + 8;
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_2);
        }
        FUN_008e89c4(local_8,param_8,param_6,*param_5,param_5,param_7);
        iVar2 = (**(code **)(*DAT_00ab5508 + 0x18))(uVar1);
        if (iVar2 < 0) {
          FUN_005431b5(uVar1);
        }
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}


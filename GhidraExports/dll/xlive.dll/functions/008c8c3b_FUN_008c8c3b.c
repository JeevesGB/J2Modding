// FUN_008c8c3b at 008c8c3b

void __thiscall FUN_008c8c3b(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [20];
  undefined1 local_44 [36];
  undefined1 local_20 [8];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_60 = 0;
  local_5c = 0;
  if (param_2 == 0) {
    iVar1 = FUN_008c80a5(param_1);
    if (-1 < iVar1) {
      uVar2 = FUN_009797f9(0x50,local_58);
      if (uVar2 == 0) {
        uVar2 = FUN_008c7c65(local_20,1);
      }
      else if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
      if (-1 < (int)uVar2) {
        uVar2 = FUN_00980f39(10,4,0,0,0,5,param_1 + 0x200);
        if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        if (-1 < (int)uVar2) {
          uVar2 = FUN_00981f9d(*(undefined4 *)(param_1 + 0x200),0x581,8,local_20,0);
          if (0 < (int)uVar2) {
            uVar2 = uVar2 & 0xffff | 0x80070000;
          }
          if (-1 < (int)uVar2) {
            uVar2 = FUN_00981f9d(*(undefined4 *)(param_1 + 0x200),0x883,0x24,local_44,0);
            if (0 < (int)uVar2) {
              uVar2 = uVar2 & 0xffff | 0x80070000;
            }
            if (-1 < (int)uVar2) {
              uVar2 = FUN_00981f9d(*(undefined4 *)(param_1 + 0x200),0x884,0x10,local_18,0);
              if (0 < (int)uVar2) {
                uVar2 = uVar2 & 0xffff | 0x80070000;
              }
              if (-1 < (int)uVar2) {
                uVar2 = FUN_00981f9d(*(undefined4 *)(param_1 + 0x200),0x385,2,param_1 + 0x40,0);
                if (0 < (int)uVar2) {
                  uVar2 = uVar2 & 0xffff | 0x80070000;
                }
                if ((-1 < (int)uVar2) &&
                   (uVar2 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x10),2,&local_60),
                   -1 < (int)uVar2)) {
                  *(undefined4 *)(param_1 + 0x224) = 0;
                  *(undefined4 *)(param_1 + 0x228) = 0;
                  *(undefined4 *)(param_1 + 0x22c) = 0;
                  *(undefined4 *)(param_1 + 0x230) = 0;
                  *(undefined2 *)(param_1 + 0x234) = 0;
                  puVar5 = (undefined4 *)(param_1 + 0x204);
                  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *puVar5 = 0;
                    puVar5 = puVar5 + 1;
                  }
                  uVar3 = FUN_00977ac6(local_60,local_5c,*(undefined4 *)(param_1 + 0x200),1,
                                       param_1 + 0x1e8,0x12,(undefined4 *)(param_1 + 0x224),
                                       param_1 + 0x204);
                  if ((uVar3 != 0x3e5) && (uVar2 = uVar3, 0 < (int)uVar3)) {
                    uVar2 = uVar3 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)uVar2) {
                    *(undefined4 *)(param_1 + 0x238) = 0;
                    DVar4 = GetTickCount();
                    *(DWORD *)(param_1 + 0x23c) = DVar4 + 300000;
                    iVar1 = *(int *)(param_1 + 0x220);
                    if (iVar1 != 0) {
                      FUN_00538718(iVar1,0,0,0);
                      *(int *)(param_1 + 0x220) = 0;
                    }
                    goto LAB_008c8e89;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_00981245(*(undefined4 *)(param_1 + 0x200));
    *(undefined4 *)(param_1 + 0x200) = 0;
    FUN_008c7fd5();
    iVar1 = *(int *)(param_1 + 0x220);
    if (iVar1 != 0) {
      FUN_00538718(iVar1,0x65b,0x65b,0);
      *(int *)(param_1 + 0x220) = 0;
    }
  }
  else {
    iVar1 = FUN_008c811e(param_1,param_2);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x238) = 2;
    }
  }
LAB_008c8e89:
  FUN_0045228a();
  return;
}


// FUN_009708a4 at 009708a4

int __thiscall FUN_009708a4(int param_1,int *param_2)

{
  void *_Dst;
  undefined4 *puVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_2[1];
  if (iVar4 == 6) {
    iVar4 = FUN_0096e848(param_2 + 5);
    if (iVar4 == 0x1500f0) {
      FUN_0096e9b7(param_2 + 5,param_2 + 8);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffeffff | 0x20000;
      param_2[0xf] = (int)(param_2 + 0x1b);
      param_2[0xe] = 0x5c0;
      FUN_0096e7a5(*(undefined4 *)(param_1 + 0x18),param_2 + 0xe,1,0,param_2 + 0x10);
      iVar4 = FUN_009706a9(param_2);
      if (-1 < iVar4) {
        uVar3 = FUN_0096e7db(param_2 + 0x10,0);
        if (-1 < (int)uVar3) {
          param_2[1] = 8;
          goto LAB_00970c60;
        }
LAB_00970945:
        uVar6 = *(uint *)(param_1 + 0x10) & 0xfffffe7f | 0x200;
        goto LAB_00970954;
      }
    }
    else {
      if (-1 < iVar4) goto LAB_00970c60;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x30000;
    }
LAB_00970c5e:
    *param_2 = iVar4;
LAB_00970c60:
    if (*param_2 == 0) goto LAB_00970c6c;
  }
  else {
    if (iVar4 != 8) {
      if ((iVar4 == 0x12) && (DVar2 = GetTickCount(), (uint)param_2[4] <= DVar2)) {
        param_2[1] = 99;
        *param_2 = 0x1500f0;
      }
      goto LAB_00970c60;
    }
    uVar3 = FUN_0096e749(param_2 + 0x10);
    if (uVar3 == 0x1500f0) {
      uVar3 = FUN_0086ac50(param_2 + 0x1b,param_2[0x14],param_2[0x18b]);
      uVar6 = uVar3 & 0xffff;
      if ((uVar6 == 0x25) || (uVar6 == 0x19)) {
        if (1 < (uint)param_2[2]) {
          uVar6 = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
          goto LAB_00970954;
        }
        param_2[2] = param_2[2] + 1;
        iVar4 = FUN_009706a9(param_2);
        if (iVar4 < 0) goto LAB_00970c5e;
LAB_00970933:
        uVar3 = FUN_0096e7db(param_2 + 0x10,0);
        if ((int)uVar3 < 0) goto LAB_00970945;
        goto LAB_00970c60;
      }
      if (uVar3 == 0xc000006d) goto LAB_00970933;
      if (uVar3 != 0xc000009a) {
        if (-1 < (int)uVar3) {
          if (*(int *)param_2[0x18b] == 0 && ((int *)param_2[0x18b])[1] == 0) {
            *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
            iVar4 = -0x7feae6fa;
            *(undefined4 *)(param_1 + 0x14) = 0x80151906;
LAB_009709fe:
            *param_2 = iVar4;
          }
          else {
            *(undefined4 *)(param_1 + 0x64c) = *(undefined4 *)(param_1 + 0x62c);
            puVar1 = (undefined4 *)param_2[0x18b];
            *(undefined4 *)(param_1 + 0x650) = *puVar1;
            uVar3 = puVar1[1];
            *(uint *)(param_1 + 0x654) = uVar3;
            _snprintf((char *)(param_1 + 0x658),0x10,"PC.%012I64X",*(undefined4 *)(param_1 + 0x650),
                      uVar3 & 0xffff);
            builtin_strncpy((char *)(param_1 + 0x668),"XBOX",4);
            builtin_strncpy((char *)(param_1 + 0x66c),".COM",4);
            *(char *)(param_1 + 0x670) = '\0';
            builtin_strncpy((char *)(param_1 + 0x67c),"PASS",4);
            builtin_strncpy((char *)(param_1 + 0x680),"PORT",4);
            builtin_strncpy((char *)(param_1 + 0x684),".NET",4);
            *(char *)(param_1 + 0x688) = '\0';
            iVar4 = param_2[0x18b];
            *(undefined4 *)(param_1 + 0x694) = *(undefined4 *)(iVar4 + 0x544);
            *(undefined4 *)(param_1 + 0x698) = *(undefined4 *)(iVar4 + 0x548);
            *(undefined4 *)(param_1 + 0x69c) = *(undefined4 *)(iVar4 + 0x54c);
            *(undefined4 *)(param_1 + 0x6a0) = *(undefined4 *)(iVar4 + 0x550);
            _Dst = (void *)(param_1 + 0x630);
            iVar4 = FUN_008edf3c(2,_Dst);
            if (iVar4 == 0) {
              *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
              iVar4 = -0x7feafff5;
            }
            else {
              *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffd7f | 0x100;
              iVar4 = FUN_0096ee06(_Dst,param_1 + 0x81c);
              memset(_Dst,0,0x1ec);
              if (-1 < iVar4) {
                param_2[1] = 0x12;
                DVar2 = GetTickCount();
                param_2[4] = DVar2 + 2000;
                goto LAB_00970c60;
              }
              *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
              iVar4 = -0x7feae6fa;
            }
            *(int *)(param_1 + 0x14) = iVar4;
            *param_2 = iVar4;
          }
          goto LAB_00970c65;
        }
        uVar5 = *(uint *)(param_1 + 0x10) & 0xfffffdff;
        *(uint *)(param_1 + 0x10) = uVar5 | 0x180;
        *(uint *)(param_1 + 0x14) = uVar3;
        if (((uVar6 == 0x18) || (uVar6 == 6)) || (uVar6 == 0x12)) {
          *(uint *)(param_1 + 0x10) = uVar5 | 0x184;
          *param_2 = -0x7feae6fb;
          goto LAB_00970c65;
        }
        if (uVar6 == 0x1000) {
LAB_009709d6:
          *param_2 = -0x7feaeefc;
          goto LAB_00970c65;
        }
        if (((uVar6 == 0x1001) || (uVar6 == 0x1002)) || (uVar6 == 0x1003)) {
          if (uVar6 != 0x1000) {
            if (uVar6 != 0x1001) {
              iVar4 = (uint)(uVar6 == 0x1003) * 4 + -0x7feaeefa;
              goto LAB_009709fe;
            }
            *param_2 = -0x7feaeefb;
            goto LAB_00970c65;
          }
          goto LAB_009709d6;
        }
        goto LAB_0097095a;
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffff7f | 0x300;
      *param_2 = -0x7feafff8;
    }
    else {
      if (-1 < (int)uVar3) {
        DVar2 = GetTickCount();
        if ((uint)param_2[4] <= DVar2) {
          param_2[3] = param_2[3] + 1;
          if (*(uint *)(param_1 + 0x5f8) <= (uint)param_2[3]) {
            *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x380;
            *param_2 = -0x7feae6f9;
            goto LAB_00970c65;
          }
          iVar4 = FUN_009706a9(param_2);
          if (iVar4 < 0) goto LAB_00970c5e;
        }
        goto LAB_00970c60;
      }
      uVar6 = *(uint *)(param_1 + 0x10) & 0xfffffeff | 0x280;
LAB_00970954:
      *(uint *)(param_1 + 0x10) = uVar6;
      *(uint *)(param_1 + 0x14) = uVar3;
LAB_0097095a:
      *param_2 = -0x7feae6fa;
    }
  }
LAB_00970c65:
  param_2[1] = 99;
LAB_00970c6c:
  return *param_2;
}


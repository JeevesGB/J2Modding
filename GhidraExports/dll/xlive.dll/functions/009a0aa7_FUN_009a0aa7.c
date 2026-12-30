// FUN_009a0aa7 at 009a0aa7

int __thiscall FUN_009a0aa7(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  void *_Src;
  size_t sVar5;
  size_t _Size;
  undefined4 local_10;
  int local_c;
  undefined2 local_8 [2];
  
  iVar3 = FUN_009a02cd();
  FUN_009a0265();
  local_c = FUN_0099fa8d(param_2);
  if (-1 < local_c) {
    (**(code **)*param_1)(1);
    iVar4 = FUN_009a02cd();
    puVar1 = param_1 + 6;
    sVar5 = ((param_1[3] + iVar3) - iVar4) + 4;
    local_c = FUN_00543057(0x18000000,sVar5,puVar1);
    if (-1 < local_c) {
      _Size = sVar5;
      _Src = (void *)FUN_009a02cd();
      memcpy((void *)*puVar1,_Src,_Size);
      FUN_009a028d(*puVar1,sVar5);
      puVar2 = (ushort *)(param_1 + 5);
      iVar3 = FUN_009a02d3(puVar2,1);
      if (iVar3 == 0) {
LAB_009a0bde:
        local_c = -0x7fa90fff;
      }
      else {
        local_c = FUN_00543057(0x18000000,(uint)*puVar2 * 6,param_1 + 7);
        if (-1 < local_c) {
          iVar3 = 0;
          if (*puVar2 != 0) {
            do {
              iVar4 = FUN_009a02d3(&param_2,1);
              if (iVar4 == 0) goto LAB_009a0bde;
              local_10 = FUN_009a02cd();
              FUN_009a0a29(&param_2,&local_10);
              iVar4 = FUN_009a02d3(local_8,1);
              if (iVar4 == 0) goto LAB_009a0bde;
              iVar4 = FUN_009a02af(local_8[0]);
              if (iVar4 == 0) {
                local_c = -0x7fa90fff;
                break;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)(uint)*puVar2);
          }
          if (-1 < local_c) goto LAB_009a0bfc;
        }
      }
    }
  }
  (**(code **)*param_1)(1);
LAB_009a0bfc:
  FUN_009a0279();
  return local_c;
}


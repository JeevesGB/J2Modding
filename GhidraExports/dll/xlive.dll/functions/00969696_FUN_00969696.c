// FUN_00969696 at 00969696

int __thiscall FUN_00969696(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar2 = *param_2;
  iVar3 = 0;
  local_10 = 0;
  local_8 = 0;
  if (((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ==
       0x58554953) && ((char)param_2[1] == '\x01')) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)((int)param_2 + 10),
                           (char)((ushort)*(undefined2 *)((int)param_2 + 10) >> 8));
    *(uint *)(param_1 + 0xc) = (uint)*(byte *)((int)param_2 + 5);
    if (uVar2 == 0) {
      return 0;
    }
    local_c = 0;
    param_2 = param_2 + 3;
    if (uVar2 == 0) {
      return 0;
    }
    do {
      local_8 = 0;
      local_10 = 0;
      iVar3 = 0;
      iVar1 = FUN_0096924d(&param_2,&local_8);
      if (iVar1 < 0) goto LAB_009697bb;
      if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
        if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
          iVar1 = FUN_0096924d(&param_2,&local_10);
          if (iVar1 < 0) goto LAB_009697bb;
          iVar3 = FUN_00936e15(8);
          if (iVar3 != 0) {
            iVar3 = FUN_00969675(local_10,local_8);
            goto LAB_00969787;
          }
        }
        else {
          uVar4 = *param_2;
          param_2 = param_2 + 1;
          iVar3 = FUN_00936e15(8);
          uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          if (iVar3 != 0) goto LAB_00969723;
        }
LAB_00969785:
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00936e15(8);
        uVar4 = local_c;
        if (iVar3 == 0) goto LAB_00969785;
LAB_00969723:
        iVar3 = FUN_00969675(uVar4,local_8);
      }
LAB_00969787:
      if (iVar3 == 0) {
        iVar1 = -0x7ff8fff2;
        break;
      }
      iVar1 = FUN_009692d9(iVar3);
      if (iVar1 < 0) goto LAB_009697bb;
      local_10 = 0;
      local_8 = 0;
      iVar3 = 0;
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
LAB_009697bb:
  FUN_00936e40(iVar3);
  FUN_00936e40(local_10);
  FUN_00936e40(local_8);
  FUN_0096942f();
  return iVar1;
}


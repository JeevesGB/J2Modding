// FUN_006b4894 at 006b4894

int __cdecl FUN_006b4894(int *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int local_28 [2];
  int local_20;
  int local_1c;
  undefined4 local_14;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_006b3ae5(local_28,*param_1);
  uVar2 = 0;
  if (iVar1 == 0) {
    local_28[0] = *param_1;
    local_20 = param_1[2];
    local_c = 0;
    local_8 = local_28[0];
    while (local_8 = local_8 + -1, -1 < local_8) {
      local_c = local_c << 0x1c | uVar2 >> 4;
      uVar2 = *(uint *)(param_1[3] + local_8 * 4) | uVar2 << 0x1c;
      if ((local_c == 0) && (uVar2 < 3)) {
        uVar3 = 0;
        local_14 = 0;
        local_c = 0;
      }
      else {
        uVar4 = __allmul(uVar2,local_c,0x5555555,0);
        uVar3 = (uint)(uVar4 >> 0x1c);
        lVar5 = __allmul(uVar3,(uint)(uVar4 >> 0x3c),0xfffffffd,-1);
        lVar5 = lVar5 + CONCAT44(local_c,uVar2);
        local_c = (uint)((ulonglong)lVar5 >> 0x20);
        while ((uVar2 = (uint)lVar5, (int)((ulonglong)lVar5 >> 0x20) != 0 || (2 < uVar2))) {
          uVar3 = uVar3 + 1;
          local_c = local_c + -1 + (uint)(2 < uVar2);
          lVar5 = CONCAT44(local_c,uVar2 - 3);
        }
      }
      *(uint *)(local_1c + local_8 * 4) = uVar3;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
    }
    if (param_2 != (undefined4 *)0x0) {
      FUN_006b3894(local_28);
      FUN_006b39dd(local_28,param_2);
    }
    FUN_006b38ba(local_28);
    iVar1 = 0;
  }
  return iVar1;
}


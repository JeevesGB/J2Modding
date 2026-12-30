// FUN_008cf23e at 008cf23e

undefined4 FUN_008cf23e(int *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_5f8 [1200];
  undefined1 local_148 [8];
  undefined4 local_140 [78];
  undefined4 local_8;
  
  uVar3 = *param_2;
  local_8 = 0x1e;
  if ((uVar3 < 0x15) && (*param_1 != 0)) {
    iVar1 = FUN_0056000c(param_1,&local_8,local_5f8);
    if (0 < iVar1) {
      iVar1 = FUN_0055fb67(&DAT_0044e06c,local_8,local_5f8);
      if (iVar1 == 0) {
        *param_2 = 0;
        return 0;
      }
      iVar1 = FUN_0055ff76(iVar1 + 0x20,param_2,local_148);
      if (0 < iVar1) {
        if (*param_2 <= uVar3) {
          uVar3 = 0;
          if (*param_2 == 0) {
            return 0;
          }
          puVar2 = local_140;
          do {
            *param_3 = *puVar2;
            param_3[1] = puVar2[1];
            uVar3 = uVar3 + 1;
            puVar2 = puVar2 + 4;
            param_3 = param_3 + 2;
          } while (uVar3 < *param_2);
          return 0;
        }
        *param_2 = uVar3;
      }
    }
    return 0x80092002;
  }
  return 0x80092004;
}


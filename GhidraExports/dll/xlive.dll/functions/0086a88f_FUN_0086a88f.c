// FUN_0086a88f at 0086a88f

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086a88f(int param_1,int param_2,uint param_3,void *param_4,size_t param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  byte *pbVar4;
  bool bVar5;
  undefined1 auStack_838 [1996];
  undefined4 uStack_6c;
  undefined4 local_5c [14];
  short local_24 [4];
  int local_1c;
  int local_14;
  byte *local_10;
  int *local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar2 = 0;
  local_c = (int *)0x0;
  local_10 = (byte *)0x0;
  local_5c[0] = 0;
  uStack_6c = 0x86a8bb;
  FUN_0086882b(auStack_838,2000,0,0);
  iVar1 = FUN_00868f09(local_5c,param_6,param_7,0x21,&local_c);
  if (((iVar1 == 0) && (*local_c == 5)) && (local_c[1] == 0xf)) {
    local_1c = param_1 + 0x29c;
    local_24[0] = 0x17;
    local_24[1] = 0;
    local_24[2] = 0x10;
    local_24[3] = 0;
    iVar1 = FUN_00869510(local_c + 2,local_24,0xc,local_c + 5,local_c[6]);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00868f09(local_5c,local_c[6],local_c[5],0x22,&local_10), iVar1 == 0)) {
      if (param_3 != 0) {
        do {
          FUN_0086868c(local_24,&local_14,param_2);
          param_2 = param_2 + 8;
          if (local_14 == *(int *)(local_10 + 0x10)) {
            iVar1 = 7;
            bVar5 = true;
            psVar3 = local_24;
            pbVar4 = local_10;
            do {
              pbVar4 = pbVar4 + 2;
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar5 = *psVar3 == *(short *)pbVar4;
              psVar3 = psVar3 + 1;
            } while (bVar5);
            if (bVar5) break;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_3);
      }
      if (((uVar2 != param_3) && ((*local_10 & 0x80) != 0)) &&
         ((*(int *)(local_10 + 0x14) == -0x83 && (*(size_t *)(local_10 + 0x18) == param_5)))) {
        memcpy(param_4,*(void **)(local_10 + 0x1c),param_5);
      }
    }
  }
  FUN_0045228a();
  return;
}


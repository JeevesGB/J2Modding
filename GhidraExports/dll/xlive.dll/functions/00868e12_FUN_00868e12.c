// FUN_00868e12 at 00868e12

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00868e12(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 int *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_20;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  iVar1 = FUN_00868dd2(param_1,&local_c,0);
  if (iVar1 != 0) goto LAB_00868ef2;
  FUN_008688b4(param_1);
  iVar1 = *param_5;
  if (iVar1 == 0) {
    uVar4 = 0;
    iVar1 = 0;
    uVar3 = 0x10;
  }
  else {
    uVar4 = *param_4;
    uVar3 = 8;
  }
  iVar1 = ASN1_Encode(local_c,param_2,param_3,uVar3,iVar1,uVar4);
  if (-1 < iVar1) {
    if (*param_5 == 0) {
      *param_4 = *(uint *)(local_c + 0x14);
      *param_5 = *(int *)(local_c + 0xc);
      if (*(uint *)(local_20 + 0x10) < *param_4) {
        puVar2 = &stack0xffffffd4;
      }
      else {
        puVar2 = (undefined1 *)0x0;
      }
      FUN_008688d7(param_5,puVar2,*param_4);
      ASN1_FreeEncoded(local_c,*(undefined4 *)(local_c + 0xc));
    }
    else {
      if (*param_5 != *(int *)(local_c + 0xc)) {
        *param_4 = 0;
        *param_5 = 0;
        goto LAB_00868eea;
      }
      *param_4 = *(uint *)(local_c + 0x14);
    }
    FUN_00868744(local_c,0);
  }
LAB_00868eea:
  FUN_0086891f();
LAB_00868ef2:
  FUN_0045228a();
  return;
}


// FUN_0076b5b1 at 0076b5b1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0076b5b1(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char *pcVar1;
  FILE *_File;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined *puVar9;
  
  iVar6 = param_1;
  _File = *(FILE **)(param_1 + 0x20);
  if (param_2 < 0xd) {
    if (param_2 == 0xc) {
      return 1;
    }
    if (param_2 == 1) {
LAB_0076b64e:
      uVar3 = _fseek(_File,param_3,0);
      return uVar3;
    }
    if (param_2 == 2) {
      return _File->_flag & 0x10;
    }
    if (param_2 != 3) {
      if (param_2 == 8) {
        return *(uint *)(param_1 + 0x10);
      }
      if (param_2 != 9) {
        if (param_2 != 0xb) {
          return 0;
        }
        _fflush(_File);
        return 1;
      }
      *(uint *)(param_1 + 0x10) = param_3;
      return 1;
    }
  }
  else {
    if (param_2 == 0x6a) {
      FUN_0076b4e5(param_1);
      *(uint *)(iVar6 + 0x10) = param_3 & 1;
      *(undefined4 **)(iVar6 + 0x20) = param_4;
      *(undefined4 *)(iVar6 + 0xc) = 1;
      iVar6 = FUN_0076e999(param_4);
      if ((param_3 & 0x10) == 0) {
        iVar4 = 0x8000;
      }
      else {
        iVar4 = 0x4000;
      }
      __setmode(iVar6,iVar4);
      return 1;
    }
    if (param_2 == 0x6b) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = _File;
        return 1;
      }
      return 1;
    }
    if (param_2 == 0x6c) {
      FUN_0076b4e5(param_1);
      *(uint *)(iVar6 + 0x10) = param_3 & 1;
      if ((param_3 & 8) == 0) {
        if ((param_3 & 2) == 0) {
          if ((param_3 & 4) != 0) {
            puVar9 = &DAT_00c80320;
            goto LAB_0076b6bb;
          }
        }
        else if ((param_3 & 4) != 0) {
          puVar9 = &DAT_00c80324;
          goto LAB_0076b6bb;
        }
        if ((param_3 & 2) == 0) {
          FUN_00762a94(0x20,0x74,0x65,s___crypto_bio_bss_file_c_00c802ec,0x14d);
          return 0;
        }
        puVar9 = &DAT_00c8031c;
      }
      else if ((param_3 & 2) == 0) {
        puVar9 = &DAT_00c80328;
      }
      else {
        puVar9 = &DAT_00c8032c;
      }
LAB_0076b6bb:
      FUN_00769e52(&param_1,puVar9,4);
      puVar2 = param_4;
      puVar8 = (undefined2 *)&stack0x00000003;
      if ((param_3 & 0x10) == 0) {
        do {
          pcVar1 = (char *)((int)puVar8 + 1);
          puVar8 = (undefined2 *)((int)puVar8 + 1);
        } while (*pcVar1 != '\0');
        puVar7 = &DAT_00c80318;
      }
      else {
        do {
          pcVar1 = (char *)((int)puVar8 + 1);
          puVar8 = (undefined2 *)((int)puVar8 + 1);
        } while (*pcVar1 != '\0');
        puVar7 = &DAT_00c80314;
      }
      *puVar8 = *puVar7;
      iVar4 = FUN_005d9408(puVar2,&param_1);
      if (iVar4 == 0) {
        uVar5 = (*DAT_00cc7492)(s___crypto_bio_bss_file_c_00c802ec,0x160);
        FUN_00762a94(2,1,uVar5);
        FUN_007627f2(5,s_fopen___00c80304,param_4,&DAT_00c8030c,&param_1,&DAT_00c80310);
        FUN_00762a94(0x20,0x74,2,s___crypto_bio_bss_file_c_00c802ec,0x162);
        return 0;
      }
      *(int *)(iVar6 + 0x20) = iVar4;
      *(undefined4 *)(iVar6 + 0xc) = 1;
      return 1;
    }
    if (param_2 == 0x80) goto LAB_0076b64e;
    if (param_2 != 0x85) {
      return 0;
    }
  }
  uVar3 = _ftell(_File);
  return uVar3;
}


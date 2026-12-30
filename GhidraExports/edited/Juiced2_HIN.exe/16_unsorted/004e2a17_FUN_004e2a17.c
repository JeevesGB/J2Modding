// FUN_004e2a17 at 004e2a17

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e2a17(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  iVar4 = *(int *)(param_1 + 0x148);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  iVar2 = FUN_0056a1a0("menu",0);
  iVar3 = FUN_0056a1a0("menubg",0);
  if (iVar2 == 0) goto LAB_004e2bf8;
  if (iVar4 == 5) {
    iVar4 = FUN_00555d30();
    if ((*(int *)(iVar4 + 0xc) != 0) && (*(int *)(iVar4 + 8) != 0)) {
      iVar4 = FUN_00555d30();
      iVar4 = __stricmp("copy",(char *)(iVar4 + 0x110));
      if (iVar4 == 0) {
        _DAT_0077f0b8 = 1;
      }
      else {
        iVar4 = FUN_00555d30();
        iVar4 = __stricmp((char *)&PTR_DAT_00725914,(char *)(iVar4 + 0x110));
        if (iVar4 == 0) {
          _DAT_0077f0b8 = 2;
        }
        else {
          iVar4 = FUN_00555d30();
          iVar4 = __stricmp("paste",(char *)(iVar4 + 0x110));
          if (iVar4 == 0) {
            _DAT_0077f0b8 = 3;
          }
          else {
            iVar4 = FUN_00555d30();
            iVar4 = __stricmp("clone",(char *)(iVar4 + 0x110));
            if (iVar4 == 0) {
              _DAT_0077f0b8 = 4;
            }
            else {
              iVar4 = FUN_00555d30();
              iVar4 = __stricmp("deleteall",(char *)(iVar4 + 0x110));
              if (iVar4 == 0) {
                _DAT_0077f0b8 = 6;
              }
              else {
                iVar4 = FUN_00555d30();
                iVar4 = __stricmp("delete",(char *)(iVar4 + 0x110));
                _DAT_0077f0b8 = (-(uint)(iVar4 != 0) & 0xfffffffb) + 5;
              }
            }
          }
        }
      }
      goto LAB_004e2bad;
    }
LAB_004e2bda:
    FUN_005520a0(0,0);
  }
  else if (iVar4 == 0xc) {
LAB_004e2bad:
    _DAT_0077f0c4 = 1;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"mod_decal_layer");
    goto LAB_004e2bda;
  }
  if (iVar3 != 0) {
    FUN_00555530(*(uint *)(iVar2 + 0x1c4));
  }
LAB_004e2bf8:
  FUN_004e13d4();
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}


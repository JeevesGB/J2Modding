// FUN_008d4d9a at 008d4d9a

undefined4 FUN_008d4d9a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0044fc25(1,"dataType=%u, dataSubType=%u",(int)(short)param_1,param_2);
  uVar2 = 0;
  iVar1 = FUN_008d485a(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0x80158206;
  }
  return uVar2;
}


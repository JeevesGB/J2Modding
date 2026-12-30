// FUN_0063a070 at 0063a070

void FUN_0063a070(int *param_1,char *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IStreamingFile::vftable;
  puVar2 = (undefined4 *)FUN_00571ed0();
  uVar3 = FUN_0056e300(4,0x10,0,0,puVar2);
  unaff_ESI[2] = uVar3;
  FUN_00640c60();
  puVar1 = (uint *)unaff_ESI[2];
  uVar4 = FUN_00641370();
  *puVar1 = uVar4;
  puVar2 = (undefined4 *)unaff_ESI[2];
  FUN_00640c60();
  FUN_006413e0(*puVar2,param_1,param_2);
  return;
}


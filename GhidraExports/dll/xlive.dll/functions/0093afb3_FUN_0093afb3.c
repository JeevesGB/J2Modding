// FUN_0093afb3 at 0093afb3

undefined4 FUN_0093afb3(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 < 0) {
      return 0x80300026;
    }
    iVar1 = FUN_0093af97(param_1,(&PTR_u_Normal_00459a94)[param_2 * 4],0,
                         (&PTR_u_EndNormal_00459a98)[param_2 * 4]);
    if (-1 < iVar1) break;
    param_2 = (&DAT_00459a9c)[param_2 * 4];
  }
  return 0;
}

